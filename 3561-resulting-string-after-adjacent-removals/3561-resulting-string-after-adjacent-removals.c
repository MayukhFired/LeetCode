bool consecutive(char first , char second) {
    int diff = abs(first - second);
    return diff == 1 || diff == 25;
}

char* resultingString(char* s) {
// 1---------------------------------------------------------------------------------1
    // int n = strlen(s);
    // char* st = (char*)malloc((n + 1) * sizeof(char));
    // int top = 0;

    // for(int i = 0; i < n; i++) {
    //     char ch = s[i];
    //     if(top > 0) {
    //         int d = abs(st[top - 1] - ch);
    //         if(d == 1 || d == 25) {
    //             top--;
    //             continue;
    //         }
    //     }
    //     st[top++] = ch;
    // }
    // st[top] = '\0';
    // return st;
// 1-----------------------------------------------------------------------1
    int writeIndex = 0;
    for(int readIndex = 0; s[readIndex] != '\0'; readIndex++) {
        char curr = s[readIndex];
        if(writeIndex > 0 && consecutive(s[writeIndex - 1] , curr)) {
            writeIndex--;
        }else{
            s[writeIndex++] = curr;
        }
    }
    s[writeIndex] = '\0';
    return s;
}