class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
    # 1-------------------------------------------------------1
        # pos = {x : i for i , x in enumerate(nums)}

        # for x , y in operations:
        #     idx = pos[x]
        #     nums[idx] = y
        #     pos.pop(x)
        #     pos[y] = idx
        
        # return nums
    # 1-------------------------------------------------------1
        trans = dict()
        for x ,y in reversed(operations):
            trans[x] = trans.get(y , y)
        
        for i , x in enumerate(nums):
            nums[i] = trans.get(x , x)
        return nums