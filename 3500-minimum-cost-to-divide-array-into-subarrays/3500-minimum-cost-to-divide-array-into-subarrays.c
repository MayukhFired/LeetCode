long long minimumCost(int* nums, int numsSize, int* cost, int costSize, int k) {
    long long* s = (long long*)calloc((numsSize + 1) , sizeof(long long));
    long long* c = (long long*)calloc((numsSize + 1) , sizeof(long long));
    for(int i = 0; i < numsSize; i++) {
        s[i + 1] = s[i] + nums[i];
        c[i + 1] = c[i] + cost[i];
    }

    long long* f = (long long*)malloc((numsSize + 1) * sizeof(long long));
    for(int i = 0; i <= numsSize; i++) {
        f[i] = LLONG_MAX;
    }
    f[0] = 0;

    for(int i = 1; i <= numsSize; i++) {
        for(int j = 0; j < i; j++) {
            long long val = f[j] + s[i] * (c[i] - c[j]) + (long long)k * (c[numsSize] - c[j]);
            f[i] = fmin(f[i] , val);
        }
    }

    long long ans = f[numsSize];
    free(c);
    free(s);
    free(f);
    return ans;
}