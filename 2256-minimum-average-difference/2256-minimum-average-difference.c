int minimumAverageDifference(int* nums, int numsSize) {
    if(numsSize <= 1) {
        return 0;
    }
    long long total_sum = 0;
    long long curr_sum = 0;
    int best = 0;
    long long min_value = INT_MAX;

    for(int i = 0; i < numsSize; i++) {
        total_sum += nums[i];
    }

    for(int i = 0; i < numsSize; i++) {
        curr_sum += nums[i];
        long long left_avg = curr_sum / (i + 1);
        long long right_avg = (i == numsSize - 1) ? 0 : (total_sum - curr_sum) / (numsSize - i - 1);
        int diff = abs(left_avg - right_avg);
        if(diff < min_value) {
            min_value = diff;
            best = i;
        }
    }
    return best;
}