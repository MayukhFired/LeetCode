class Solution:
    def minimumCost(self, nums: List[int], cost: List[int], k: int) -> int:
        n = len(nums)
        s = [0] * (n + 1)
        c = [0] * (n + 1)
        for i in range(n):
            s[i + 1] = s[i] + nums[i]
            c[i + 1] = c[i] + cost[i]

        f = [float('inf')] * (n + 1)
        f[0] = 0
        for i in range(1 , n + 1):
            for j in range(0 , i):
                val = f[j] + s[i] * (c[i] - c[j]) + k * (c[n] - c[j])
                f[i] = min(f[i] , val)
        
        return f[n]