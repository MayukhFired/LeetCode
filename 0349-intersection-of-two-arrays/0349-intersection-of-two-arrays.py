class Solution:
    def intersection(self, nums1: list[int], nums2: list[int]) -> list[int]:
        seen = [False] * 1001
        for num in nums1:
            seen[num] = True
        res = []

        for num in nums2:
            if seen[num]:
                res.append(num)
                seen[num] = False
        
        return res