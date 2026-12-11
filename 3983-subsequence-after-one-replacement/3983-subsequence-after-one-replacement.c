bool canMakeSubsequence(char* s, char* t) {
// 1----------------------------------------------------------1
    // int n = strlen(s);
    // int m = strlen(t);
    // if(n >m) {
    //     return false;
    // }
    // int a = -1;
    // int b = -1;

    // for(int i = 0; i < n; i++) {
    //     char ch = s[i];
    //     while(b + 1 < m && t[b + 1] != ch) {
    //         b++;
    //     }

    //     b = fmin(b + 1 , a + 1);

    //     while(a + 1 < m && t[a + 1] != ch) {
    //         a++;
    //     }
    //     a++;

    //     if(b >= m) {
    //         return false;
    //     }
    // }
    // return true;
// 1-----------------------------------------------------------------1
    int n = strlen(s);
    int m = strlen(t);
    if(n > m) {
        return false;
    }
    int a = 0;
    int b = 0;

    for(int i = 0; i < m; i++) {
        char ch = t[i];
        b = fmax(a + 1 , (b < n && ch == s[b]) ? b + 1 : b);
        if(a < n && ch == s[a]) {
            a++;
        }
    }
    return b >= n;
}