class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        n = len(s)
        freq = [0] * 26
        max_freq = 0
        max_len = 0
        left = 0
        right = 0

        while right < n:
            ch = s[right]
            freq[ord(ch) - ord('A')] += 1
            max_freq = max(max_freq , freq[ord(ch) - ord('A')])
            if (right - left + 1) - max_freq > k:
                freq[ord(s[left]) - ord('A')] -= 1
                left += 1
            max_len = max(max_len , right - left + 1)
            right += 1
        return max_len