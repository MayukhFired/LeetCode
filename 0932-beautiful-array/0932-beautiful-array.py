class Solution:
    def beautifulArray(self, n: int) -> list[int]:
        res = [1]
        while len(res) < n:
            odds = [2 * x - 1 for x in res]
            even = [2 * x for x in res]
            res = odds + even
        return [x for x in res if x <= n]