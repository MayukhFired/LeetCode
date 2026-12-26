class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
    # 1----------------------------------------1
        # on = [False] * 101
        # ans = []
        # for bulb in bulbs:
        #     on[bulb] = not on[bulb]
        # for i in range(1 , 101):
        #     if on[i]:
        #         ans.append(i)
        # return ans
    # 1----------------------------------------1
        on = [False] * 101
        for b in bulbs:
            on[b] = not on[b]
        return [i for i , x in enumerate(on) if x]