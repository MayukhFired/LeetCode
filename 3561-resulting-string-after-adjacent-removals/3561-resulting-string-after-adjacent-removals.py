class Solution:
    def resultingString(self, s: str) -> str:
    # 1--------------------------------------------------------------------1
        # st = []
        # for c in s:
        #     if st and abs(ord(st[-1]) - ord(c)) in (1 , 25):
        #         st.pop()
        #     else:
        #         st.append(c)
        # return "".join(st)
    # 1-------------------------------------------------------------------1
        def consecutive(first: char , second: char):
            diff = abs(ord(first) - ord(second))
            return diff == 1 or diff == 25

        chars = list(s)
        writeIndex = 0

        for readIndex in range(len(chars)):
            curr = chars[readIndex]
            if writeIndex > 0 and consecutive(chars[writeIndex - 1] , curr):
                writeIndex -= 1
            else:
                chars[writeIndex] = curr
                writeIndex += 1
        return "".join(chars[:writeIndex])