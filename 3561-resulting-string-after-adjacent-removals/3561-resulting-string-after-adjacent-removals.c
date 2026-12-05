char* resultingString(char* s) {
    int n = strlen(s);
    char* st = (char*)malloc((n + 1) * sizeof(char));
    int top = 0;

    for(int i = 0; i < n; i++) {
        char ch = s[i];
        if(top > 0) {
            int d = abs(st[top - 1] - ch);
            if(d == 1 || d == 25) {
                top--;
                continue;
            }
        }
        st[top++] = ch;
    }
    st[top] = '\0';
    return st;
}