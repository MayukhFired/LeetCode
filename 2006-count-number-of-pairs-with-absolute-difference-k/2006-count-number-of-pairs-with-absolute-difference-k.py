class Solution:
    def countKDifference(self, nums: list[int], k: int) -> int:
    # 1--------------------------------------------------1
        # count = 0
        # for i in range(len(nums)):
        #     for j in range(i + 1, len(nums)):
        #         if abs(nums[i] - nums[j]) == k:
        #             count += 1
        
        # return count
    # 1--------------------------------------------------1
        freq = {}
        for num in nums:
            freq[num] = freq.get(num , 0) + 1
        pairs = 0

        for num in nums:
            if (num + k) in freq:
                pairs += freq[num + k]
        
        return pairs