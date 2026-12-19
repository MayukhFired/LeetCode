int countKDifference(int* nums, int numsSize, int k) {
// 1--------------------------------------------------------1
    // int count = 0;
    // for(int i = 0; i < numsSize; i++) {
    //     for(int j = i + 1; j < numsSize; j++) {
    //         if(abs(nums[i] - nums[j]) == k) {
    //             count++;
    //         }
    //     }
    // }
    // return count;
// 1-------------------------------------------------------1
    int freq[101] = {};
    int pairs = 0;

    for(int i = 0; i < numsSize; i++) {
        int val = nums[i];

        if(val - k >= 0 && val - k <= 100) {
            pairs += freq[val - k];
        }

        if(val + k >= 0 && val + k <= 100) {
            pairs += freq[val + k];
        }

        freq[val]++;
    }

    return pairs;
}