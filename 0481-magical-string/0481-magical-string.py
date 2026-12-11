class Solution:
    def magicalString(self, n: int) -> int:
    # 1-----------------------------------1
        # if n <= 3:
        #     return 1

        # s = "122"
        # index = 2
        # while len(s) < n:
        #     x = int(s[index])
        #     for i in range(x):
        #         if index % 2 == 0:
        #             s += "1"
        #         else:
        #             s += "2"
        #     index += 1
        # count = 0
        # for i in range(n):
        #     if s[i] == "1":
        #         count += 1
        # return count
    # 1---------------------------------------1
        if n <= 3:
            return 1
        s = [0] * n
        head = 2
        tail = 3
        count = 1
        num = 1

        s[0] = 1
        s[1] = 2
        s[2] = 2

        while tail < n:
            for i in range(s[head]):
                s[tail] = num
                if num == 1:
                    count += 1
                tail += 1
                if tail == n:
                    break
            num = 3 - num
            head += 1
        return count