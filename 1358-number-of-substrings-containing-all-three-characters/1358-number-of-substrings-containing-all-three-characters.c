int numberOfSubstrings(char* s) {
    int last[3] = {-1 , - 1, -1};
    int count = 0;

    for(int i = 0; i < strlen(s); i++) {
        last[s[i] - 'a'] = i;
        if(last[0] != -1 && last[1] != -1 && last[2] != -1) {
            count += 1 + fmin(last[0] , fmin(last[1] , last[2]));
        }
    }
    return count;
}