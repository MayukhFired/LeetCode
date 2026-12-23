long long appealSum(char* s) {
// 1---------------------------------------------------------------1
    // long long ans = 0;
    // int n = strlen(s);
    // int last[26];
    // for(int i = 0; i < 26; i++) {
    //     last[i] = -1;
    // }

    // for(int i = 0; i < n; i++) {
    //     int c = s[i] - 'a';
    //     ans += (long long)(i - last[c]) * (n - i);
    //     last[c] = i;
    // }
    // return ans;
// 1 ---------------------------------------------------------------1
    int last[26];
    for(int i = 0; i < 26; i++) {
        last[i] = -1;
    }

    long long ans = 0;
    int sum = 0;
    for(int i = 0; i < strlen(s); i++) {
        int c = s[i] - 'a';
        sum += i - last[c];
        ans += sum;
        last[c] = i;
    }
    return ans;
}