class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n = len(s)
        m = len(t)
        if n > m:
            return False
        a = -1
        b = -1

        for ch in s:
            while b + 1 < m and t[b + 1] != ch:
                b += 1

            b = min(a + 1 , b + 1)

            while a + 1 < m and t[a + 1] != ch:
                a += 1
            a += 1

            if b >= m:
                return False

        return True