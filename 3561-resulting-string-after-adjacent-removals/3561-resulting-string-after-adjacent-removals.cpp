class Solution {
private:
    bool consecutive(char first , char second) {
        int ch = abs(first - second);
        return ch == 1 || ch == 25;
    }
public:
    string resultingString(string s) {
    // 1-----------------------------------------------------------------1
        // string st;
        // for(char c : s) {
        //     if(!st.empty()) {
        //         int d = abs(st.back() - c);
        //         if(d == 1 || d == 25) {
        //             st.pop_back();
        //             continue;
        //         }
        //     }
        //     st.push_back(c);
        // }
        // return st;
    // 1---------------------------------------------------------------1
        int writeIndex = 0;
        for(int read_index = 0; read_index < (int)s.length(); read_index++) {
            char current = s[read_index];
            if(writeIndex > 0 && consecutive(s[writeIndex - 1] , current)) {
                writeIndex--;
            }else{
                s[writeIndex++] = current;
            }
        }
        return s.substr(0 , writeIndex);
    }
};