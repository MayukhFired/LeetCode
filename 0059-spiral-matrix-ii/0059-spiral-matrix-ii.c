/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** generateMatrix(int n, int* returnSize, int** returnColumnSizes) {
    int** res = (int**)malloc(n * sizeof(int*));
    *returnSize = n;
    *returnColumnSizes = (int*)malloc(n * sizeof(int));
    for(int i = 0; i < n; i++) {
        res[i] = (int*)malloc(n * sizeof(int));
        (*returnColumnSizes)[i] = n;
    }
    int count = 1;

    for(int layer = 0; layer < (n + 1) / 2; layer++) {
        for(int ptr = layer; ptr < n - layer; ptr++) {
            res[layer][ptr] = count++;
        }

        for(int ptr = layer + 1; ptr < n - layer; ptr++) {
            res[ptr][n - layer - 1] = count++;
        }

        for(int ptr = n - layer - 2; ptr >= layer; ptr--) {
            res[n - layer - 1][ptr] = count++;
        }

        for(int ptr = n - layer - 2; ptr > layer; ptr--) {
            res[ptr][layer] = count++;
        }
    }

    return res;
}