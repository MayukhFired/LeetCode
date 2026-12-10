class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
    # 1----------------------------------1
        # return sorted(s) == sorted(t)
    # 1----------------------------------1
        if len(s) != len(t):
            return False
        st = set(s)
        for i in st:
            if s.count(i) != t.count(i):
                return False
        return True