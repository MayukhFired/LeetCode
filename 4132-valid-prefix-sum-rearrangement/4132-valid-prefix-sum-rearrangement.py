from collections import Counter
class Solution:
    def rearrangeArray(self, nums: list[int], k: int) -> list[int]:
        if sum(nums) == k:
            return []

        n = len(nums)
        prefix_sum = 0

        for i in range(n):
            prefix_sum += nums[i]
            if prefix_sum == k:
                j = i + 1
                while j < n and nums[i] == nums[j]:
                    j += 1
            
                if j < n:
                    nums[i] , nums[j] = nums[j] , nums[i]
                    return nums
            
                j = i - 1

                while j >= 0 and nums[i] == nums[j]:
                    j -= 1
            
                if i == n - 1 or j < 0:
                    return []

                nums[j] , nums[i + 1] = nums[i + 1] , nums[j]
                return nums

        return nums