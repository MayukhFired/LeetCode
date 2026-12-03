class Solution {
public:
    vector<int> topoSort(unordered_map<int , vector<int>> adj , vector<int> inDegree) {
        queue<int> q;
        for(int i = 0; i < adj.size(); i++) {
            if(inDegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> res;
        while(!q.empty()) {
            int u = q.front();
            q.pop();
            res.push_back(u);
            for(int &v : adj[u]) {
                inDegree[v]--;
                if(inDegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        return res.size() == adj.size() ? res : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        unordered_map<int , vector<int>> itemGraph;
        vector<int> itemIndegree(n , 0);
        for(int i = 0; i < n; i++) {
            itemGraph[i] = vector<int>();
        }

        unordered_map<int , vector<int>> groupGraph;
        vector<int> groupIndegree(m , 0);
        for(int i = 0; i < m; i++) {
            groupGraph[i] = vector<int>();
        }

        for(int i = 0; i < n; i++) {
            for(int &prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                
                if(group[i] != group[prev]) {
                    int prevItem = group[prev];
                    int currItem = group[i];
                    groupGraph[prevItem].push_back(currItem);
                    groupIndegree[currItem]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph , itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph , groupIndegree);

        unordered_map<int , vector<int>> InOrder;
        for(int &item : itemOrder) {
            int itemGroup = group[item];
            InOrder[itemGroup].push_back(item);
        }

        vector<int> result;
        for(int &group :groupOrder) {
            result.insert(result.end() , InOrder[group].begin() , InOrder[group].end());
        }

        return result;
    }
};