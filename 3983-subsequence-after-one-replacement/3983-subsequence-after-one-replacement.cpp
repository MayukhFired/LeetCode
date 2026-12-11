class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n > m) {
            return false;
        }

        int a = -1;
        int b = -1;

        for(int i = 0; i < n; i++) {
            char ch = s[i];
            while(b + 1 < m && t[b + 1] != ch) {
                b++;
            }
            b = min(b + 1 , a + 1);
            while(a + 1 < m && t[a + 1] != ch) {
                a++;
            }
            a++;

            if(b >= m) {
                return false;
            }
        }
        return true;
    }
};