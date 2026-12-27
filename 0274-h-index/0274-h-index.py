class Solution:
    def hIndex(self, citations: list[int]) -> int:
    # 1----------------------------------------------1
        # papers = len(citations)
        # c_buckets = [0] * (papers + 1)
        # for citation in citations:
        #     c_buckets[min(citation , papers)] += 1
        # c_papers = 0
        # for i in range(papers , -1 , -1):
        #     c_papers += c_buckets[i]
        #     if c_papers >= i:
        #         return i
        # return 0
    # 1-----------------------------------------------1
        n = len(citations)
        citations.sort()
        for i in range(n):
            if citations[i] >= n - i:
                return n - i
        return 0