class Solution:
    def countCharacters(self, words: list[str], chars: str) -> int:
        base = [0] * 26
        for ch in chars:
            base[ord(ch) - ord('a')] += 1
        
        total = 0
        for word in words:
            if len(word) > len(chars):
                continue
            
            word_freq = [0] * 26
            is_good = True

            for ch in word:
                idx = ord(ch) - ord('a')
                word_freq[idx] += 1
                if word_freq[idx] > base[idx]:
                    is_good = False
                    break
            if is_good:
                total += len(word)
        
        return total