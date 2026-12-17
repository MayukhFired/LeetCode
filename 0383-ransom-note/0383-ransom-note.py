class Solution:
    def canConstruct(self, ransomNote: str, magazine: str) -> bool:
        if len(ransomNote) > len(magazine):
            return False
    # 1----------------------------------------------1
        # freq = [0] * 26
        # for ch in magazine:
        #     freq[ord(ch) - ord('a')] += 1
        
        # for ch in ransomNote:
        #     freq[ord(ch) - ord('a')] -= 1
        #     if freq[ord(ch) - ord('a')] < 0:
        #         return False
        
        # return True
    # 1-----------------------------------------------1
        for c in set(ransomNote):
            if magazine.count(c) < ransomNote.count(c):
                return False
        return True