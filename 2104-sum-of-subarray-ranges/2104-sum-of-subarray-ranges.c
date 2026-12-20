long long subArrayRanges(int* nums, int numsSize) {
    long long ans = 0;
    int* stk = (int*)malloc((numsSize + 1) * sizeof(int));
    int top = -1;

    for(int right = 0; right <= numsSize; right++) {
        while(top != -1 && (right == numsSize || nums[stk[top]] >= nums[right])) {
            int mid = stk[top--];
            int left = (top == -1) ? -1 : stk[top];
            ans -= (long long)nums[mid] * (right - mid) * (mid - left);
        }
        stk[++top] = right;
    }

    top = -1;

    for(int right = 0; right <= numsSize; right++) {
        while(top != -1 && (right == numsSize || nums[stk[top]] <= nums[right])) {
            int mid = stk[top--];
            int left = (top == -1) ? -1 : stk[top];
            ans += (long long)nums[mid] * (right - mid) * (mid - left);
        }
        stk[++top] = right;
    }

    free(stk);
    return ans;
}