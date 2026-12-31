class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        deg = {}

        for edge in edges:
            deg[edge[0]] = deg.get(edge[0] , 0) + 1
            deg[edge[1]] = deg.get(edge[1] , 0) + 1
        
        for node , count in deg.items():
            if count == len(edges):
                return node
        return -1