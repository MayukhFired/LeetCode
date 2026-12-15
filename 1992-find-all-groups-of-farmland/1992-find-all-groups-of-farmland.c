/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findFarmland(int** land, int landSize, int* landColSize, int* returnSize, int** returnColumnSizes) {
    int m = landSize;
    int n = landColSize[0];
    int max_group = (m * n + 1) / 2;
    int** ans = (int**)malloc(max_group * sizeof(int*));
    *returnColumnSizes = (int*)malloc(max_group * sizeof(int));
    *returnSize = 0;

    for(int r1 = 0; r1 < m; r1++) {
        for(int c1 = 0; c1 < n; c1++) {
            if(land[r1][c1] == 1) {
                int r2 = r1;
                int c2 = c1;

                while(r2 + 1 < m && land[r2 + 1][c1] == 1) {
                    r2++;
                }

                while(c2 + 1 < n && land[r1][c2 + 1] == 1) {
                    c2++;
                }

                for(int i = r1; i <= r2; i++) {
                    for(int j = c1; j <= c2; j++) {
                        land[i][j] = 0;
                    }
                }

                ans[*returnSize] = (int*)malloc(4 * sizeof(int));
                ans[*returnSize][0] = r1;
                ans[*returnSize][1] = c1;
                ans[*returnSize][2] = r2;
                ans[*returnSize][3] = c2;
                (*returnColumnSizes)[*returnSize] = 4;
                (*returnSize)++;
            }
        }
    }

    return ans;
}