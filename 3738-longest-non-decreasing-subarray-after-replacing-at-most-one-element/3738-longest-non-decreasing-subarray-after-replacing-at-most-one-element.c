int longestSubarray(int* nums, int numsSize) {
    int ans = 1;
    int l = 0;
    int pre = 0;

    while(l < numsSize) {
        int r = l;
        while(r + 1 < numsSize && nums[r] <= nums[r + 1]) {
            r++;
        }

        int len = r - l + 1;
        ans = fmax(ans , fmin(numsSize , len + 1));
        if(l > 0 && (pre == 1 || len == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
            ans = fmax(ans , pre + len);
        }
        pre = len;
        l = r + 1;
    }
    return ans;
}