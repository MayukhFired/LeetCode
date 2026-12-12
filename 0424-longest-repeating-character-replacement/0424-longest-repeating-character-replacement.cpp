class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int freq[26] = {0};
        int max_len = 0;
        int max_freq = 0;
        int left = 0;
        int right = 0;

        while(right < n) {
            char ch = s[right];
            freq[ch - 'A']++;
            max_freq = max(max_freq , freq[ch - 'A']);
            if((right - left + 1) - max_freq > k) {
                freq[s[left] - 'A']--;
                left++;
            }
            max_len = max(max_len , right - left + 1);
            right++;
        }
        return max_len;
    }
};