class Solution:
    def hIndex(self, citations: list[int]) -> int:
        papers = len(citations)
        c_buckets = [0] * (papers + 1)
        for citation in citations:
            c_buckets[min(citation , papers)] += 1
        c_papers = 0
        for i in range(papers , -1 , -1):
            c_papers += c_buckets[i]
            if c_papers >= i:
                return i
        return 0