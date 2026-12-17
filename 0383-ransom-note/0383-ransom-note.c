bool canConstruct(char* ransomNote, char* magazine) {
    if(strlen(ransomNote) > strlen(magazine)) {
        return false;
    }
    int* freq = (int*)calloc(26 , sizeof(int));
    for(int i = 0; i < strlen(magazine); i++) {
        freq[magazine[i] - 'a']++;
    }

    for(int i = 0; i < strlen(ransomNote); i++) {
        if(--freq[ransomNote[i] - 'a'] < 0) {
            return false;
        }
    }
    free(freq);
    return true;
}