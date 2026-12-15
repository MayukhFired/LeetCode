class Solution {
private:
// 1---------------------------------------------------------------------------------------------------------1
    // int dirs[4][2] = {{-1 , 0} , {0 , -1} , {1 , 0} , {0 , 1}};

    // bool isFarm(int x , int y , int n , int m) {
    //     return x >= 0 && x < n && y >= 0 && y < m;
    // }

    // void dfs(vector<vector<int>>& land , vector<vector<bool>>& visited , int x , int y , int& row2 , int& col2) {
    //     visited[x][y] = true;
    //     row2 = max(row2 , x);
    //     col2 = max(col2 , y);

    //     for(auto dir : dirs) {
    //         int newx = x + dir[0];
    //         int newy = y + dir[1];
    //         if(isFarm(newx , newy , land.size() , land[0].size()) && !visited[newx][newy] && land[newx][newy]) {
    //             dfs(land , visited , newx , newy , row2 , col2);
    //         }
    //     }
    // }
// 1---------------------------------------------------------------------------------------------------1
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    // 1------------------------------------------------------------------------------------------1
        // vector<vector<bool>> visited(land.size() , vector<bool>(land[0].size() , false));
        // vector<vector<int>> ans;
        // for(int row1 = 0; row1 < land.size(); row1++) {
        //     for(int col1 = 0; col1 < land[0].size(); col1++) {
        //         if(land[row1][col1] && !visited[row1][col1]) {
        //             int row2 = 0;
        //             int col2 = 0;
        //             dfs(land , visited , row1 , col1 , row2 , col2);
        //             ans.push_back({row1 , col1 , row2 , col2});
        //         }
        //     }
        // }
        // return ans;
    // 1--------------------------------------------------------------------------------------1
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        for(int r1 = 0; r1 < m; r1++) {
            for(int c1 = 0; c1 < n; c1++) {
                if(land[r1][c1] == 1) {
                    int r2 = r1;
                    int c2 = c1;

                    while(r2 + 1 < m && land[r2 + 1][c1] == 1) {
                        r2++;
                    }
                    
                    while(c2 + 1 < n && land[r2][c2 + 1] == 1) {
                        c2++;
                    }

                    for(int i = r1; i <= r2; i++) {
                        for(int j = c1; j <= c2; j++) {
                            land[i][j] = 0;
                        }
                    }

                    ans.push_back({r1 , c1 , r2 , c2});
                }
            }
        }
        return ans;
    }
};