class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
    # 1----------------------------------------------------1
        # n = len(s)
        # m = len(t)
        # if n > m:
        #     return False
        # a = -1
        # b = -1

        # for ch in s:
        #     while b + 1 < m and t[b + 1] != ch:
        #         b += 1

        #     b = min(a + 1 , b + 1)

        #     while a + 1 < m and t[a + 1] != ch:
        #         a += 1
        #     a += 1

        #     if b >= m:
        #         return False

        # return True
    # 1---------------------------------------------------------1
        n = len(s)
        m = len(t)
        if n > m:
            return False
        a = 0
        b = 0

        for ch in t:
            b = max(a + 1 , (b + 1) if (b < n and ch == s[b]) else b)
            if a < n and ch == s[a]:
                a += 1
        return b >= n