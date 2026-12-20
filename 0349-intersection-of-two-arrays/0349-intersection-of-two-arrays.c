/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    bool seen[1001] = {false};
    int count = 0;
    for(int i = 0; i < nums1Size; i++) {
        seen[nums1[i]] = true;
    }

    int max_len = fmax(nums1Size , nums2Size);
    int* res = (int*)malloc(max_len * sizeof(int));

    for(int i = 0; i < nums2Size; i++) {
        int val = nums2[i];
        if(seen[val]) {
            res[count++] = val;
            seen[val] = false;
        }
    }

    *returnSize = count;
    return res;
}