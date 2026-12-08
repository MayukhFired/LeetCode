/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

typedef struct{
    int x;
    int h;
    int id;
} Event;

typedef struct{
    int h;
    int id;
} HeapNode;

int compare(const void* a , const void* b) {
    const Event* e1 = (const Event*)a;
    const Event* e2 = (const Event*)b;
    if(e1->x != e2->x) {
        return (e1->x < e2->x) ? -1 : 1;
    }
    if(e1->h != e2->h) {
        return (e1->h < e2->h) ? -1 : 1;
    }
    return 0;
}

void heappush(HeapNode* heap , int* size , int h , int id) {
    int i = (*size)++;
    heap[i].h = h;
    heap[i].id = id;
    while(i > 0) {
        int parent = (i - 1) / 2;
        if(heap[parent].h >= heap[i].h) break;
        HeapNode temp =heap[parent];
        heap[parent] = heap[i];
        heap[i] = temp;
        i = parent;
    }
}

void heappop(HeapNode* heap , int* size) {
    heap[0] = heap[--(*size)];
    int i = 0;
    while(true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if(left < *size && heap[left].h > heap[largest].h) largest = left;
        if(right < *size && heap[right].h > heap[largest].h) largest = right;
        if(largest == i) break;
        HeapNode temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;
        i = largest;
    }
}

int** getSkyline(int** buildings, int buildingsSize, int* buildingsColSize, int* returnSize, int** returnColumnSizes) {
    int numEvents = buildingsSize * 2;
    Event* events = (Event*)malloc(numEvents * sizeof(Event));

    for(int i = 0; i < buildingsSize; i++) {
        events[2 * i] = (Event){buildings[i][0] , -buildings[i][2] , i};
        events[2 * i + 1] = (Event){buildings[i][1] , buildings[i][2] , i};
    }

    qsort(events , numEvents , sizeof(Event) , compare);
    HeapNode* heap = (HeapNode*)malloc((buildingsSize + 1) * sizeof(HeapNode));
    int heapSize = 0;
    heappush(heap , &heapSize , 0 , buildingsSize);
    bool* ended = (bool*)calloc(buildingsSize + 1 , sizeof(bool));
    int** res = (int**)malloc(numEvents * sizeof(int*));
    *returnColumnSizes = (int*)malloc(numEvents * sizeof(int));
    *returnSize = 0;
    int prevMax = 0;

    for(int i = 0; i < numEvents; i++) {
        int x = events[i].x;
        int h = events[i].h;
        int id = events[i].id;

        if(h < 0) {
            heappush(heap , &heapSize , -h , id);
        }else{
            ended[id] = true;
        }

        while(heapSize > 0 && ended[heap[0].id]) {
            heappop(heap , &heapSize);
        }

        int curr_max = heap[0].h;
        if(curr_max != prevMax) {
            res[*returnSize] = (int*)malloc(2 * sizeof(int));
            res[*returnSize][0] = x;
            res[*returnSize][1] = curr_max;
            (*returnColumnSizes)[*returnSize] = 2;
            (*returnSize)++;
            prevMax = curr_max;
        }
    }

    free(events);
    free(heap);
    free(ended);
    return res;
}