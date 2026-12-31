class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
    # 1------------------------------------------------------1
        # deg = {}

        # for edge in edges:
        #     deg[edge[0]] = deg.get(edge[0] , 0) + 1
        #     deg[edge[1]] = deg.get(edge[1] , 0) + 1
        
        # for node , count in deg.items():
        #     if count == len(edges):
        #         return node
        # return -1
    # 1-----------------------------------------------------1
        firstEdge = edges[0]
        secondEdge = edges[1]
        return firstEdge[0] if firstEdge[0] in secondEdge else firstEdge[1]