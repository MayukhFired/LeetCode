class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    // 1---------------------------------------------------1
        // vector<bool> on(101 , false);
        // vector<int> ans;
        // for(const int& bulb : bulbs) {
        //     on[bulb] = !on[bulb];
        // }

        // for(int i = 1; i <= 100;i++) {
        //     if(on[i]) {
        //         ans.push_back(i);
        //     }
        // }
        // return ans;
    // 1---------------------------------------------------1
        int arr[100] = {0};
        vector<int> ans;
        int n = bulbs.size();
        for(int i = 0; i < n; i++) {
            arr[bulbs[i] - 1]++;
        }

        for(int i = 0; i < 100; i++) {
            if(arr[i] % 2 != 0) {
                ans.push_back(i + 1);
            }
        }

        sort(ans.begin() , ans.end());
        return ans;
    }
};