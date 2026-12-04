class Solution:
    def sortArray(self, nums: list[int]) -> list[int]:
        def merge_sort(arr: list[int]) -> list[int]:
            if len(arr) <= 1:
                return arr

            mid = len(arr) // 2
            left_part = merge_sort(arr[:mid])
            right_part = merge_sort(arr[mid:])
            return merge(left_part, right_part)

        def merge(left: list[int], right: list[int]) -> list[int]:
            merged = []
            p1, p2 = 0, 0
            n1, n2 = len(left), len(right)

            while p1 < n1 and p2 < n2:
                if left[p1] <= right[p2]:
                    merged.append(left[p1])
                    p1 += 1
                else:
                    merged.append(right[p2])
                    p2 += 1

            merged.extend(left[p1:])
            merged.extend(right[p2:])
            return merged

        return merge_sort(nums)
