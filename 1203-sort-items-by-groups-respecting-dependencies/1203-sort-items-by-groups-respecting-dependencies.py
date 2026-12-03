class Solution:
    def topoSort(self , adj: dict , inDegree: List[int]) -> List[int]:
        q = deque([i for i in range(len(inDegree)) if inDegree[i] == 0])
        res = []

        while q:
            u = q.popleft()
            res.append(u)

            for v in adj[u]:
                inDegree[v] -= 1
                if inDegree[v] == 0:
                    q.append(v)
        return res if len(res) == len(inDegree) else []

    def sortItems(self, n: int, m: int, group: list[int], beforeItems: list[list[int]]) -> list[int]:
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1

        itemGraph = defaultdict(list)
        itemInDegree = [0] * n

        groupGraph = defaultdict(list)
        groupInDegree = [0] * m

        for i in range(n):
            for prev in beforeItems[i]:
                itemGraph[prev].append(i)
                itemInDegree[i] += 1

                if group[i] != group[prev]:
                    currItem = group[i]
                    prevItem = group[prev]
                    groupGraph[prevItem].append(currItem)
                    groupInDegree[currItem] += 1

        itemOrder = self.topoSort(itemGraph , itemInDegree)
        graphOrder = self.topoSort(groupGraph , groupInDegree)

        if not itemOrder or not graphOrder:
            return []

        inOrder = defaultdict(list)
        for item in itemOrder:
            inOrder[group[item]].append(item)

        res = []
        for grp in graphOrder:
            res.extend(inOrder[grp])
        
        return res