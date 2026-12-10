class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    // 1------------------------------------------------1
        // int n = nums.size();
        // unordered_map<int , int> pos;
        // for(int i = 0; i < n; i++) {
        //     pos[nums[i]] = i;
        // }

        // for(const auto& op : operations) {
        //     int x = op[0];
        //     int y = op[1];
        //     int idx = pos[x];
        //     nums[idx] = y;
        //     pos.erase(x);
        //     pos[y] = idx;
        // }
        // return nums;
    // 1-------------------------------------------------------------1
        unordered_map<int , int> trans;
        int m = operations.size();
        for(int i = m - 1; i >= 0; i--) {
            int x = operations[i][0];
            int y = operations[i][1];
            trans[x] = trans.count(y) ? trans[y] : y;
        }

        for(int& x : nums) {
            if(trans.count(x)) {
                x = trans[x];
            }
        }
        return nums;
    }
};