/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

int compare(const void* a , const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int getIndex(const int* uniqueVals , int count , int target) {
    int left = 0;
    int right = count - 1;

    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(uniqueVals[mid] == target) {
            return mid;
        }

        if(uniqueVals[mid] < target) {
            left = mid + 1;
        }else{
            right = mid - 1;
        }
    }
    return -1;
}

int** validArrangement(int** pairs, int pairsSize, int* pairsColSize, int* returnSize, int** returnColumnSizes) {
    int max_nodes = 2 * pairsSize;
    int* allVals = (int*)malloc(max_nodes * sizeof(int));
    for(int i = 0; i < pairsSize; i++) {
        allVals[2 * i] = pairs[i][0];
        allVals[2 * i + 1] = pairs[i][1];
    }

    qsort(allVals , max_nodes , sizeof(int) , compare);
    int V = 0;
    for(int i =0; i < max_nodes; i++) {
        if(i == 0 || allVals[i] != allVals[i - 1]) {
            allVals[V++] = allVals[i];
        }
    }

    int* head = (int*)malloc(V * sizeof(int));
    int* outDegree = (int*)calloc(V , sizeof(int));
    int* inDegree = (int*)calloc(V , sizeof(int));
    for(int i = 0; i < V; i++) {
        head[i] = -1;
    }
    int* to = (int*)malloc(pairsSize * sizeof(int));
    int* next = (int*)malloc(pairsSize * sizeof(int));

    for(int i = 0; i < pairsSize; i++) {
        int u = getIndex(allVals , V , pairs[i][0]);
        int v = getIndex(allVals , V , pairs[i][1]);
        to[i] = v;
        next[i] = head[u];
        head[u] = i;
        outDegree[u]++;
        inDegree[v]++;
    }

    int startNode = getIndex(allVals , V , pairs[0][0]);
    for(int i = 0; i < V;i++) {
        if(outDegree[i] == inDegree[i] + 1) {
            startNode = i;
            break;
        }
    }

    int* stack = (int*)malloc((pairsSize + 1) * sizeof(int));
    int* path = (int*)malloc((pairsSize + 1) * sizeof(int));
    int top = 0;
    int pathlen = 0;
    stack[top++] = startNode;

    while(top > 0) {
        int u = stack[top - 1];
        if(head[u] != -1) {
            int edgeIdx = head[u];
            head[u] = next[edgeIdx];
            stack[top++] = to[edgeIdx];
        }else{
            path[pathlen++] = u;
            top--;
        }
    }

    *returnSize = pairsSize;
    *returnColumnSizes = (int*)malloc(pairsSize * sizeof(int));
    int** res = (int**)malloc(pairsSize * sizeof(int*));
    for(int i = 0; i < pairsSize; i++) {
        (*returnColumnSizes)[i] = 2;
        res[i] = (int*)malloc(2 * sizeof(int));
        res[i][0] = allVals[path[pathlen - i - 1]];
        res[i][1] = allVals[path[pathlen - i - 2]];
    }

    free(to);
    free(next);
    free(path);
    free(head);
    free(stack);
    free(inDegree);
    free(outDegree);
    free(allVals);

    return res;
}