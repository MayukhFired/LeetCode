class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        nums.sort()
        n = len(nums)
        pair1 = nums[0] * nums[1]
        pair2 = nums[n - 1] * nums[n - 2]
        pair3 = nums[0] * nums[n - 1]

        return 100000 * (max(abs(pair1) , abs(pair2) , abs(pair3)))