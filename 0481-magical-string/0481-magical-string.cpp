class Solution {
public:
    int magicalString(int n) {
    // 1----------------------------------------------------1
        // if(n == 1 || n == 2 || n == 3) {
        //     return 1;
        // }

        // string s = "122";
        // int index = 2;
        // while(s.size() < n) {
        //     int x = s[index] - '0';
        //     for(int i = 0; i < x; i++) {
        //         if(index % 2 == 0) {
        //             s += '1';
        //         }else{
        //             s += '2';
        //         }
        //     }
        //     index++;
        // }

        // int count = 0;
        // for(int i = 0; i < n; i++) {
        //     if(s[i] == '1') {
        //         count++;
        //     }
        // }
        // return count;
    // 1---------------------------------------------------1
        if(n <= 3) {
            return 1;
        }

        vector<int> s(n , 0);
        s[0] = 1;
        s[1] = 2;
        s[2] = 2;

        int head = 2;
        int tail = 3;
        int count = 1;
        int num = 1;

        while(tail < n) {
            for(int i = 0; i < s[head]; i++) {
                s[tail] = num;
                if(num == 1) {
                    count++;
                }
                tail++;

                if(tail == n) {
                    break;
                }
            }
            num = 3 - num;
            head++;
        }
        return count;
    }
};