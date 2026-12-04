int firstMatchingIndex(char* s) {
    for(int i = 0; i < strlen(s); i++) {
        if(s[i] == s[strlen(s) - i - 1]) {
            return i;
        }
    }
    return -1;
}