from collections import Counter
class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
    # 1----------------------------------------------------------1
        # n = len(arr)
        # distinct_strings = []

        # for i in range(n):
        #     curr_string = arr[i]
        #     is_distinct = True
        #     for j in range(n):
        #         if j == i:
        #             continue
        #         if arr[j] == curr_string:
        #             is_distinct = False
        #             break
            
        #     if is_distinct:
        #         distinct_strings.append(curr_string)
        
        # if len(distinct_strings) < k:
        #     return ""
        
        # return distinct_strings[k - 1]
    # 1-----------------------------------------------------------1

    # 2-----------------------------------------2
        # freq = {}
        # for s in arr:
        #     freq[s] = freq.get(s , 0) + 1
        
        # for s in arr:
        #     if freq[s] == 1:
        #         k -= 1
        #     if k == 0:
        #         return s
        # return ""
    # 2-----------------------------------------2
        c = Counter(arr)
        for v in arr:
            if c[v] == 1:
                k -= 1
                if k == 0:
                    return v
        return ""