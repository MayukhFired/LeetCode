bool isAnagram(char* s, char* t) {
    if(strlen(s) != strlen(t)) {
        return false;
    }

    int* freq = (int*)malloc(26 * sizeof(int));
    for(int i = 0; i < 26; i++) {
        freq[i] = 0;
    }

    for(int i = 0; i < strlen(s); i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for(int i = 0; i < 26;i++) {
        if(freq[i] != 0) {
            return false;
        }
    }
    return true;
}