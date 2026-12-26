/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int arr[101] = {false};
    int* ans = (int*)malloc(bulbsSize * sizeof(int));
    *returnSize = 0;
    for(int i = 0; i < bulbsSize; i++) {
        arr[bulbs[i]] = !arr[bulbs[i]];
    }

    for(int i = 1; i <= 100; i++) {
        if(arr[i]) {
            ans[(*returnSize)++] = i;
        }
    }
    return ans;
}