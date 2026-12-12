#define prod_num 100000
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
    // 1-----------------------------------------------------1
        // sort(nums.begin() , nums.end());
        // int n = nums.size();
        // const long long Limit = 100000LL;

        // long long pair1 = 1LL * nums[0] * nums[1];
        // long long pair2 = 1LL * nums[0] * nums[n - 1];
        // long long pair3 = 1LL * nums[n - 1] * nums[n - 2];

        // return Limit * (max({abs(pair1) , abs(pair2) , abs(pair3)}));
    // 1-----------------------------------------------------1
        long long max1 = 0;
        long long max2 = 0;
        for(int num : nums) {
            num = abs(num);
            if(max1 <= num) {
                max2 = max1;
                max1 = num;
            }else if(max2 <= num) {
                max2 = num;
            }
        }
        return 100000LL * max1 * max2;
    }
};