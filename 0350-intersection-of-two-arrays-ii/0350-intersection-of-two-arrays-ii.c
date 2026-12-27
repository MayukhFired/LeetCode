/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int compare(const void* a , const void* b) {
    return (*(int*)a - *(int*)b);
}

int* intersect(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    qsort(nums1 , nums1Size , sizeof(int) , compare);
    qsort(nums2 , nums2Size , sizeof(int) , compare);
    int len = fmax(nums1Size , nums2Size);
    int* res = (int*)malloc(len * sizeof(int));
    int count = 0;
    int i = 0;
    int j = 0;

    while(i < (int)nums1Size && j < (int)nums2Size) {
        if(nums1[i] < nums2[j]) i++;
        else if(nums1[i] > nums2[j]) j++;
        else{
            res[count++] = nums1[i];
            i++;
            j++;
        }
    }
    *returnSize = count;
    return res;
}