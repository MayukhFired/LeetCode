class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
    // 1-----------------------------------------------1
        // unordered_map<int , int> deg;
        // for(vector<int> edge : edges) {
        //     deg[edge[0]]++;
        //     deg[edge[1]]++;
        // }

        // for(pair<int , int> nodes : deg) {
        //     int node = nodes.first;
        //     int nodeDeg = nodes.second;
        //     if(nodeDeg == edges.size()) {
        //         return node;
        //     }
        // } 
        // return -1;
    // 1----------------------------------------------1
        vector<int> firstEdge =  edges[0];
        vector<int> secondEdge = edges[1];
        return (firstEdge[0] == secondEdge[0] || firstEdge[0] == secondEdge[1]) ? firstEdge[0] : firstEdge[1];
    }
};