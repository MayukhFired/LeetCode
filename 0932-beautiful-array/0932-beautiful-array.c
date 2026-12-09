/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* beautifulArray(int n, int* returnSize) {
    int* res = (int*)malloc(n * sizeof(int));
    int* temp = (int*)malloc(n * sizeof(int));
    res[0] = 1;
    int size = 1;

    while(size < n) {
        int next_size = 0;
        for(int i = 0; i < size; i++) {
            if(2 * res[i] - 1 <= n) {
                temp[next_size++] = 2 * res[i] - 1;
            }
        }
        for(int i = 0; i < size; i++) {
            if(2 * res[i] <= n) {
                temp[next_size++] = 2 * res[i];
            }
        }

        for(int i = 0; i < next_size; i++) {
            res[i] = temp[i];
        }
        size = next_size;
    }

    *returnSize = n;
    free(temp);
    return res;
}