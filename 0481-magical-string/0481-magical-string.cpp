class Solution {
public:
    int magicalString(int n) {
        if(n == 1 || n == 2 || n == 3) {
            return 1;
        }

        string s = "122";
        int index = 2;
        while(s.size() < n) {
            int x = s[index] - '0';
            for(int i = 0; i < x; i++) {
                if(index % 2 == 0) {
                    s += '1';
                }else{
                    s += '2';
                }
            }
            index++;
        }

        int count = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == '1') {
                count++;
            }
        }
        return count;
    }
};