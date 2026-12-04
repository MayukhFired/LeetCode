class Solution:
    def sortArray(self, nums: list[int]) -> list[int]:
    # 1------------------------------------------------------------------------------1
        # def merge_sort(arr: list[int]) -> list[int]:
        #     if len(arr) <= 1:
        #         return arr

        #     mid = len(arr) // 2
        #     left_part = merge_sort(arr[:mid])
        #     right_part = merge_sort(arr[mid:])
        #     return merge(left_part, right_part)

        # def merge(left: list[int], right: list[int]) -> list[int]:
        #     merged = []
        #     p1, p2 = 0, 0
        #     n1, n2 = len(left), len(right)

        #     while p1 < n1 and p2 < n2:
        #         if left[p1] <= right[p2]:
        #             merged.append(left[p1])
        #             p1 += 1
        #         else:
        #             merged.append(right[p2])
        #             p2 += 1

        #     merged.extend(left[p1:])
        #     merged.extend(right[p2:])
        #     return merged

        # return merge_sort(nums)
    # 1-----------------------------------------------------------------------------1
        def counting_sort(arr: list[int]) -> list[int]:
            if not arr:
                return []

            n = len(arr)
            max_ele = max(arr)
            min_ele = min(arr)
            length = max_ele - min_ele + 1
            count = [0] * length
            ans = [0] * n

            for num in arr:
                count[num - min_ele] += 1

            for i in range(1 , length):
                count[i] += count[i - 1]

            for i in range(n - 1 , -1 , -1):
                idx = arr[i] - min_ele
                count[idx] -= 1
                ans[count[idx]] = arr[i]

            return ans

        return counting_sort(nums)