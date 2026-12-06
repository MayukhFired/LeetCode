class Solution:
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        adjacencyMatrix = defaultdict(deque)
        inDegree , outDegree = defaultdict(int) , defaultdict(int)

        for pair in pairs:
            start , end = pair
            adjacencyMatrix[start].append(end)
            outDegree[start] += 1
            inDegree[end] += 1

        res = []
        def visit(node):
            while adjacencyMatrix[node]:
                nextNode = adjacencyMatrix[node].popleft()
                visit(nextNode)
            res.append(node)

        startNode = -1
        for node in outDegree:
            if outDegree[node] == inDegree[node] + 1:
                startNode = node
                break
        
        if startNode == -1:
            startNode = pairs[0][0]

        visit(startNode)
        res.reverse()
        pairedResult = [
            [res[i - 1] , res[i]] for i in range(1 , len(res))
        ]

        return pairedResult