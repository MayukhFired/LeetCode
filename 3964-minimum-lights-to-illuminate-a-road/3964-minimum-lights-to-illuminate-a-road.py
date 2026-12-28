class Solution:
    def minLights(self, lights: list[int]) -> int:
        n = len(lights)
        diff = [0] * (n + 1)

        for i , v in enumerate(lights):
            if v > 0:
                diff[max(0 , i - v)] += 1
                diff[min(n , i + v + 1)] -= 1
        diff[n] += 1

        isLit = 0
        length = 0
        ans = 0

        for d in diff:
            isLit += d
            if isLit > 0:
                ans += (length +  2) // 3
                length = 0
            else:
                length += 1
        
        return ans