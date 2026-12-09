bool matchReplacement(char* s, char* sub, char** mappings, int mappingsSize, int* mappingsColSize) {
    (void)mappingsColSize;
    int n = strlen(s);
    int m = strlen(sub);
    bool mapping[128][128] = {false};
    for(int i = 0; i < mappingsSize; i++) {
        const char* p = mappings[i];
        mapping[(unsigned char)p[0]][(unsigned char)p[1]] = true;
    }

    for(int i = 0; i < n - m + 1; i++) {
        for(int j = 0; j< m; j++) {
            if(s[i + j] != sub[j] && !mapping[(unsigned char)sub[j]][(unsigned char)s[i + j]]) {
                break;
            }
            if(j == m - 1) {
                return true;
            }
        }
    }
    return false;
}