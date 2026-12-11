int numberOfSubstrings(char* s) {
// 1-----------------------------------------------------------------1
//     int last[3] = {-1 , - 1, -1};
//     int count = 0;

//     for(int i = 0; i < strlen(s); i++) {
//         last[s[i] - 'a'] = i;
//         if(last[0] != -1 && last[1] != -1 && last[2] != -1) {
//             count += 1 + fmin(last[0] , fmin(last[1] , last[2]));
//         }
//     }
//     return count;
// }
// 1----------------------------------------------------------------1
    int lastA = -1 , lastB = -1 , lastC = -1;
    int count = 0;

    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i] == 'a') {
            lastA = i;
        }else if(s[i] == 'b') {
            lastB = i;
        }else{
            lastC = i;
        }

        int min = lastA < lastB ? lastA : lastB;
        min = min < lastC ? min : lastC;
        if(min != -1) {
            count += 1 + min;
        }
    }
    return count;
}