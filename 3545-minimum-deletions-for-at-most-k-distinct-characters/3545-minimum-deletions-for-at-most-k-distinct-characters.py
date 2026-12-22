class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        count = sorted(Counter(s).values() , reverse = True)
        return len(s) - sum(count[:k])