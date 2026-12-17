class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<long long>(nums.size());
        if(n <= 2) {
            return n;
        }

        vector<int> left(n , 2);
        vector<int> right(n , 2);
        left[0] = 1;
        right[n - 1] = 1;
        int ans = 2;

        for(int i = 2; i < n; i++) {
            if(1LL * nums[i] - nums[i - 1] == 1LL * nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
            ans = max(ans , left[i]);
        }

        for(int i = n - 3; i >= 0; i--) {
            if(1LL * nums[i + 1] - nums[i] == 1LL * nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
            ans = max(ans , right[i]);
        }


        for(int i = 0;i < n; i++) {
            if(i > 0) {
                ans = max(ans , left[i - 1] + 1);
            }

            if(i + 1 < n) {
                ans = max(ans , right[i + 1] + 1);
            }

            if(i > 0 && i + 1 < n) {
                long long diff = 1LL * nums[i + 1] - nums[i - 1];
                if(diff % 2 == 0) {
                    long long d = diff / 2;
                    long long l_len = (i - 2 >= 0 && 1LL * nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                    long long r_len = (i + 2 < n && 1LL * nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                    ans = max<long long>(ans , l_len + r_len + 1);
                } 
            }
        }

        return ans;
    }
};