int minLights(int* lights, int lightsSize) {
    int n = lightsSize;
    int* diff = (int*)calloc(lightsSize + 1 , sizeof(int));
    if(diff == NULL) {
        return 0;
    }

    for(int i = 0; i < n; i++) {
        int v = lights[i];
        if(v > 0) {
            int l = i - v > 0 ? i - v : 0;
            int r = i + v + 1 < n ? i + v + 1 : n;
            diff[l]++;
            diff[r]--;
        }
    }
    diff[n]++;

    int isLit = 0;
    int ans = 0;
    int len = 0;

    for(int i = 0; i <= n; i++) {
        isLit += diff[i];
        if(isLit > 0) {
            ans += (len + 2) / 3;
            len = 0;
        }else{
            len++;
        }
    }
    free(diff);
    return ans;
}