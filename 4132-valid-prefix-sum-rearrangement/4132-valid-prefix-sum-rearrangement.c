/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* rearrangeArray(int* nums, int numsSize, long long k, int* returnSize) {
    *returnSize = 0;
    if(numsSize <= 0) return NULL;
    int* res = (int*)malloc(numsSize * sizeof(int));
    if(!res) return NULL;
    memcpy(res , nums , numsSize * sizeof(int));
    long long prefix_sum = 0;

    for(int i = 0; i < numsSize; i++) {
        prefix_sum += res[i];
        if(prefix_sum == k) {
            int j = i + 1;
            while(j < numsSize && res[i] == res[j]) {
                j++;
            }

            if(j < numsSize) {
                int temp = res[i];
                res[i] = res[j];
                res[j] = temp;
                *returnSize = numsSize;
                return res;
            }

            j = i - 1;

            while(j >= 0 && res[i] == res[j]) {
                j--;
            }

            if(i == numsSize - 1 || j < 0) {
                free(res);
                return NULL;
            }

            int temp = res[j];
            res[j] = res[i + 1];
            res[i + 1] = temp;
            *returnSize = numsSize;
            return res;
        }
    }

    *returnSize = numsSize;
    return res;
}