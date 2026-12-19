class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;

        for(int w = 0; w < words.size(); w++) {
            int len = words[w].size();
            for(int j = 0; j < len; j++) {
                if(i < n && words[w][j] == s[i]) {
                    i++;
                }else{
                    return false;
                }
            }
            if(i == n) {
                return true;
            }
        }
        return false;
    }
};