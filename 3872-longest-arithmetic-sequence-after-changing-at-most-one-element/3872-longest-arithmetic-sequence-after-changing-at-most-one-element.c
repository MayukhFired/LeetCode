int longestArithmetic(int* nums, int numsSize) {
    if(numsSize <= 2) {
        return numsSize;
    }

    int ans = 2;
    int* left = (int*)malloc(numsSize * sizeof(int));
    int* right = (int*)malloc(numsSize * sizeof(int));
    for(int i = 0; i < numsSize; i++) {
        left[i] = 2;
        right[i] = 2;
    }

    left[0] = 1;
    right[numsSize - 1] = 1;

    for(int i = 2; i < numsSize; i++) {
        if(1LL * nums[i] - nums[i - 1] == 1LL * nums[i - 1] - nums[i - 2]) {
            left[i] = left[i - 1] + 1;
        }
        ans = fmax(ans , left[i - 1] + 1);
    }

    for(int i = numsSize - 3; i >= 0 ; i--) {
        if(1LL * nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
            right[i] = right[i + 1] + 1;
        }
        ans = fmax(ans , right[i]);
    }

    for(int i = 0; i < numsSize; i++) {
        if(i > 0) {
            ans = fmax(ans , left[i - 1] + 1);
        }

        if(i + 1 < numsSize) {
            ans = fmax(ans ,right[i + 1] + 1);
        }

        if(i > 0 && i + 1 < numsSize) {
            long long diff = 1LL * nums[i + 1] - nums[i - 1];
            if(diff % 2 == 0) {
                long long d = diff / 2;
                long long l_len = (i - 2 >= 0 && 1LL * nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                long long r_len = (i + 2 < numsSize && 1LL * nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                ans = fmax(ans , r_len + l_len + 1);
            }
        }
    }
    return ans;
}