class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int , deque<int>> adjacencyMatrix;
        unordered_map<int , int> inDegree , outDegree;

        for(const auto& pair : pairs) {
            int start = pair[0];
            int end = pair[1];
            adjacencyMatrix[start].push_back(end);
            outDegree[start]++;
            inDegree[end]++;
        }

        vector<int> res;

        function<void(int)> visit = [&](int node) {
            while(!adjacencyMatrix[node].empty()) {
                int nextNode = adjacencyMatrix[node].front();
                adjacencyMatrix[node].pop_front();
                visit(nextNode);
            }
            res.push_back(node);
        };

        int startNode = -1;
        for(const auto& entry : outDegree) {
            int node = entry.first;
            if(outDegree[node] == inDegree[node] + 1) {
                startNode = node;
                break;
            }
        }

        if(startNode == -1) {
            startNode = pairs[0][0];
        }

        visit(startNode);

        reverse(res.begin() , res.end());

        vector<vector<int>> pairedResult;
        for(int i = 1; i < res.size(); i++) {
            pairedResult.push_back({res[i - 1] , res[i]});
        }

        return pairedResult;
    }
};