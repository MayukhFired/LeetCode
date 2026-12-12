class Solution:
    def maxProduct(self, nums: List[int]) -> int:
    # 1------------------------------------------------------------------1
        # nums.sort()
        # n = len(nums)
        # pair1 = nums[0] * nums[1]
        # pair2 = nums[n - 1] * nums[n - 2]
        # pair3 = nums[0] * nums[n - 1]

        # return 100000 * (max(abs(pair1) , abs(pair2) , abs(pair3)))
    # 1-----------------------------------------------------------------1
        max1 = 0 
        max2 = 0
        for num in nums:
            num = abs(num)
            if max1 <= num:
                max2 = max1
                max1 = num
            elif max2 <= num:
                max2 = num
        return 100000 * max1 * max2