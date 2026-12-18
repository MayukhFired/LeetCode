long long minimumCost(int* nums, int numsSize, int* cost, int costSize, int k) {
// 1-------------------------------------------------------------------------------1
//     long long* s = (long long*)calloc((numsSize + 1) , sizeof(long long));
//     long long* c = (long long*)calloc((numsSize + 1) , sizeof(long long));
//     for(int i = 0; i < numsSize; i++) {
//         s[i + 1] = s[i] + nums[i];
//         c[i + 1] = c[i] + cost[i];
//     }

//     long long* f = (long long*)malloc((numsSize + 1) * sizeof(long long));
//     for(int i = 0; i <= numsSize; i++) {
//         f[i] = LLONG_MAX;
//     }
//     f[0] = 0;

//     for(int i = 1; i <= numsSize; i++) {
//         for(int j = 0; j < i; j++) {
//             long long val = f[j] + s[i] * (c[i] - c[j]) + (long long)k * (c[numsSize] - c[j]);
//             f[i] = fmin(f[i] , val);
//         }
//     }

//     long long ans = f[numsSize];
//     free(c);
//     free(s);
//     free(f);
//     return ans;
// 1----------------------------------------------------------------------------1
    int n = numsSize;
    long long* s = (long long*)calloc(n + 1 , sizeof(long long));
    long long* c = (long long*)calloc(n + 1 , sizeof(long long));
    long long* f = (long long*)calloc(n + 1 , sizeof(long long));
    int* q = (int*)malloc((n + 1) * sizeof(int));
    for(int i = 0; i < n; i++) {
        s[i + 1] = s[i] + nums[i];
        c[i + 1] = c[i] + cost[i];
    }

    int head = 0;
    int tail = 0;
    q[tail++] = 0;

    for(int i = 1; i <= n; i++) {
        long long slope = s[i] + k;
        while(tail - head >= 2) {
            int a = q[head];
            int b = q[head + 1];
            if(f[b] - f[a] <= slope * (c[b] - c[a])) {
                head++;
            }else{
                break;
            }
        }

        int j = q[head];
        f[i] = f[j] + s[i] * (c[i] - c[j]) + 1LL * k * (c[n] - c[j]);

        while(tail - head >= 2) {
            int a = q[tail - 2];
            int b = q[tail - 1];
            if((f[b] - f[a]) * (c[i] - c[b]) >= (f[i] - f[b]) * (c[b] - c[a])) {
                tail--;
            }else{
                break;
            }
        }
        q[tail++] = i;
    }

    long long ans = f[n];
    free(s);
    free(c);
    free(q);
    free(f);
    return ans;
}