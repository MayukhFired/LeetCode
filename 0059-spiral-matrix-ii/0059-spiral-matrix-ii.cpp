class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> res(n , vector<int>(n));
        int count = 1;
        for(int layer = 0; layer < (n + 1) / 2; layer++) {
            for(int ptr = layer; ptr < n - layer; ptr++) {
                res[layer][ptr] = count++;
            }

            for(int ptr = layer + 1; ptr < n - layer; ptr++) {
                res[ptr][n - layer - 1] = count++;
            }

            for(int ptr = n - layer - 2; ptr >= layer; ptr--) {
                res[n - layer - 1][ptr] = count++;
            }

            for(int ptr = n - layer - 2; ptr > layer; ptr--) {
                res[ptr][layer] = count++;
            }
        }
        return res;
    }
};