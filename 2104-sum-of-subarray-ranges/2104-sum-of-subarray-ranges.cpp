class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack<int> stk;
        long long ans = 0;

        for(int right = 0; right <= n; right++) {
            while(!stk.empty() && (right == n || nums[stk.top()] >= nums[right])) {
                int mid = stk.top();
                stk.pop();
                int left = stk.empty() ? -1 : stk.top();
                ans -= (long long)nums[mid] * (right - mid) * (mid - left);
            }
            stk.push(right);
        }

        stk.pop();
        for(int right = 0; right <= n; right++) {
            while(!stk.empty() && (right == n || nums[stk.top()] <= nums[right])) {
                int mid = stk.top();
                stk.pop();
                int left = stk.empty() ? -1 : stk.top();
                ans += (long long)nums[mid] * (right - mid) * (mid - left);
            }
            stk.push(right);
        }
        return ans;
    }
};