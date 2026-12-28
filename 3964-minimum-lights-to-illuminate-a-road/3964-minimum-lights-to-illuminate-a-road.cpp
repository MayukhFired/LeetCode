class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n + 1 , 0);

        for(int i = 0; i < n; i++) {
            const int v = lights[i];
            if(v > 0) {
                diff[max(0 , i - v)]++;
                diff[min(n , i + v + 1)]--;
            }
        }
        diff[n]++;

        int is = 0;
        int len = 0;
        int ans = 0;
        for(int i = 0; i <= n; i++) {
            is += diff[i];
            if(is > 0) {
                ans += (len + 2) / 3;
                len = 0;
            }else{
                len++;
            }
        }
        return ans;
    }
};