class Solution:
    def generateMatrix(self, n: int) -> list[list[int]]:
        res = [[0] * n for _ in range(n)]
        count = 1
        for layer in range((n + 1) // 2):
            for ptr in range(layer , n - layer):
                res[layer][ptr] = count
                count += 1

            for ptr in range(layer + 1 , n - layer):
                res[ptr][n - layer - 1] = count
                count += 1
            
            for ptr in range(n - layer - 2 , layer - 1 , -1):
                res[n - layer - 1][ptr] = count
                count += 1
            
            for ptr in range(n - layer - 2 , layer , -1):
                res[ptr][layer] = count
                count += 1

        return res