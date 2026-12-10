class Solution:
    def reversePairs(self, nums: list[int]) -> int:
        def merge(start: int , mid: int , end: int):
            n1 = (mid - start + 1)
            n2 = (end - mid)
            l = [0] * n1
            r = [0] * n2

            for i in range(n1):
                l[i] = nums[start + i]
            for j in range(n2):
                r[j] = nums[mid + 1 + j]

            i , j = 0 , 0

            for k in range(start , end + 1):
                if j >= n2 or (i < n1 and l[i] <= r[j]):
                    nums[k] = l[i]
                    i += 1
                else:
                    nums[k] = r[j]
                    j += 1
        
        def mergeSort_count(start: int , end: int):
            if start < end:
                mid = (start + end) // 2
                count = mergeSort_count(start , mid) + mergeSort_count(mid + 1 , end)
                j = mid + 1
                for i in range(start , mid + 1):
                    while j <= end and nums[i] > nums[j] * 2:
                        j += 1
                    count += j - (mid + 1)
                
                merge(start , mid , end)
                return count
            else:
                return 0
        
        return mergeSort_count(0 , len(nums) - 1)