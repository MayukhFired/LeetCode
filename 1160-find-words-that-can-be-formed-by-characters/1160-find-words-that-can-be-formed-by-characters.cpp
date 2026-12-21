class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int base[26] = {0};
        for(char ch : chars) {
            base[ch - 'a']++;
        }

        int len = 0;
        for(const string& word : words) {
            if(word.length() > chars.length()) {
                continue;
            }

            int word_freq[26] = {0};
            bool is_good = true;
            for(char ch : word) {
                int idx = ch - 'a';
                word_freq[idx]++;
                if(word_freq[idx] > base[idx]) {
                    is_good = false;
                    break;
                }
            }
            if(is_good) {
                len += word.length();
            }
        }
        return len;
    }
};