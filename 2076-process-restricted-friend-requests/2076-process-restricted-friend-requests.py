class UnionFind:
    def __init__(self , n : int):
        self.parent = list(range(n))
        self.size = [1] * n
        self.n = n
        self.setCount = n

    def findSet(self ,x: int) -> int:
        if self.parent[x] == x:
            return x
        self.parent[x] = self.findSet(self.parent[x])
        return self.parent[x]

    def unite(self , x: int , y: int) ->bool:
        x , y = self.findSet(x) , self.findSet(y)
        if x == y:
            return False

        if self.size[x] < self.size[y]:
            x , y = y , x
        
        self.parent[y] = x
        self.size[x] += self.size[y]
        self.setCount -= 1
        return True

    def connected(self , x : int , y : int) -> bool:
        x , y = self.findSet(x) , self.findSet(y)
        return x == y

class Solution:
    def friendRequests(self, n: int, restrictions: list[list[int]], requests: list[list[int]]) -> list[bool]:
        uf = UnionFind(n)
        ans = list()

        for req in requests:
            x , y = uf.findSet(req[0]) , uf.findSet(req[1])
            if x != y:
                check = True
                for res in restrictions:
                    u , v = uf.findSet(res[0]) , uf.findSet(res[1])
                    if (x == u and y == v) or (x == v and y == u):
                        check = False
                        break
                
                if check:
                    ans.append(True)
                    uf.unite(x , y)
                else:
                    ans.append(False)
            else:
                ans.append(True)
        
        return ans