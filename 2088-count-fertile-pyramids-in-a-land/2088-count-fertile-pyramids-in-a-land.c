int countPyramids(int** grid, int gridSize, int* gridColSize) {
    int m = gridSize;
    int n = gridColSize[0];
    int** f = (int**)malloc(m * sizeof(int*));
    for(int i = 0; i < m; i++) {
        f[i] = (int*)malloc(n * sizeof(int));
    }
    int ans = 0;

    for(int i = m - 1; i >= 0; i--) {
        for(int j = 0; j < n; j++) {
            if(grid[i][j] == 0) {
                f[i][j] = -1;
            }else if(i == m - 1 || j == 0 || j == n - 1) {
                f[i][j] = 0;
            }else{
                f[i][j] = fmin(f[i + 1][j - 1] , fmin(f[i + 1][j] , f[i + 1][j + 1])) + 1;
                ans += f[i][j];
            }
        }
    }

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(grid[i][j] == 0) {
                f[i][j] = -1;
            }else if(i == 0 || j == 0 || j == n - 1) {
                f[i][j] = 0;
            }else{
                f[i][j] = fmin(f[i - 1][j - 1] , fmin(f[i - 1][j] , f[i - 1][j + 1])) + 1;
                ans += f[i][j];
            }
        }
    }

    for(int i = 0; i < m; i++) {
        free(f[i]);
    }
    free(f);
    return ans;
}