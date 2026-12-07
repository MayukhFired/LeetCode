class Solution:
    def minimumBuckets(self, hamsters: str) -> int:
        i = 0 
        ans = 0
        n = len(hamsters)

        while i < n:
            if hamsters[i] == "H":
                if i + 1 < n and hamsters[i + 1] == ".":
                    ans += 1
                    i += 2
                elif i - 1 >= 0 and hamsters[i - 1] == ".":
                    ans += 1
                else:
                    return -1
            i += 1
        return ans