#define prod_num 100000
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        const long long Limit = 100000LL;

        long long pair1 = 1LL * nums[0] * nums[1];
        long long pair2 = 1LL * nums[0] * nums[n - 1];
        long long pair3 = 1LL * nums[n - 1] * nums[n - 2];

        return Limit * (max({abs(pair1) , abs(pair2) , abs(pair3)}));
    }
};