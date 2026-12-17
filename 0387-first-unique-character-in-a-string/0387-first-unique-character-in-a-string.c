int firstUniqChar(char* s) {
    int* freq = (int*)calloc(26 , sizeof(int));
    for(int i = 0; i < strlen(s); i++) {
        freq[s[i] - 'a']++;
    }

    for(int i = 0; i < strlen(s); i++) {
        if(freq[s[i] - 'a'] == 1) {
            return i;
        }
    }
    free(freq);
    return -1;
}