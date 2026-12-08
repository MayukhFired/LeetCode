class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(nums.size() <= 1) {
            return 0;
        }

        long long total_sum = 0;
        for(int num : nums) {
            total_sum += num;
        }

        long long curr_sum = 0;
        long long min_value = LLONG_MAX;
        int best = 0;

        for(int i = 0; i < n; i++) {
            curr_sum += nums[i];
            long long left_avg = (curr_sum) / (i + 1);
            long long right_avg = (i == n - 1) ? 0 : (total_sum - curr_sum) / (n - i - 1);
            int diff = abs(left_avg - right_avg);
            if(min_value > diff) {
                min_value = diff;
                best = i;
            }
        }
        return best;
    }
};