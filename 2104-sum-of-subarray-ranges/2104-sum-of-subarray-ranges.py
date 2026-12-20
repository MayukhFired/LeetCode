class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        stk = []
        ans = 0
        n = len(nums)

        for right in range(n + 1):
            while stk and (right == n or nums[stk[-1]] >= nums[right]):
                mid = stk.pop()
                left = -1 if not stk else stk[-1]
                ans -= nums[mid] * (right - mid) * (mid - left)
            stk.append(right)
        
        stk.clear()

        for right in range(n + 1):
            while stk and (right == n or nums[stk[-1]] <= nums[right]):
                mid = stk.pop()
                left = -1 if not stk else stk[-1]
                ans += nums[mid] * (right - mid) * (mid - left)
            stk.append(right)
        
        return ans