class Solution:
    def magicalString(self, n: int) -> int:
        if n <= 3:
            return 1

        s = "122"
        index = 2
        while len(s) < n:
            x = int(s[index])
            for i in range(x):
                if index % 2 == 0:
                    s += "1"
                else:
                    s += "2"
            index += 1
        count = 0
        for i in range(n):
            if s[i] == "1":
                count += 1
        return count