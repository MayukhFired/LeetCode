class Solution:
    def appealSum(self, s: str) -> int:
    # 1------------------------------------------------1
        # last = [-1] * 26
        # n = len(s)
        # ans = 0

        # for i in range(n):
        #     c = ord(s[i]) - ord('a')
        #     ans += (i - last[c]) * (n - i)
        #     last[c] = i
        # return ans
    # 1----------------------------------------------1
        last = [-1] * 26
        ans = 0
        total = 0
        for i , ch in enumerate(s):
            c = ord(ch) - ord("a")
            total += i - last[c]
            ans += total 
            last[c] = i
        return ans