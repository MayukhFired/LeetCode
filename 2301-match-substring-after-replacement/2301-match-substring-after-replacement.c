static int id(char c) {
    if('0' <= c && c <= '9') {
        return c - '0';
    }
    if('A' <= c && c <= 'Z') {
        return c - 'A' + 10;
    }
    return c - 'a' + 36;
}

bool matchReplacement(char* s, char* sub, char** mappings, int mappingsSize, int* mappingsColSize) {
// 1----------------------------------------------------------------------------------------------1
    // (void)mappingsColSize;
    // int n = strlen(s);
    // int m = strlen(sub);
    // bool mapping[128][128] = {false};
    // for(int i = 0; i < mappingsSize; i++) {
    //     const char* p = mappings[i];
    //     mapping[(unsigned char)p[0]][(unsigned char)p[1]] = true;
    // }

    // for(int i = 0; i < n - m + 1; i++) {
    //     for(int j = 0; j< m; j++) {
    //         if(s[i + j] != sub[j] && !mapping[(unsigned char)sub[j]][(unsigned char)s[i + j]]) {
    //             break;
    //         }
    //         if(j == m - 1) {
    //             return true;
    //         }
    //     }
    // }
    // return false;
// 1-----------------------------------------------------------------------------------------------1
    (void)mappingsColSize;
    int n = strlen(s);
    int m = strlen(sub);
    uint64_t allowed[62];
    for(int i = 0; i < 62; i++) {
        allowed[i] = UINT64_C(1) << i;
    }

    for(int i = 0; i < mappingsSize; i++) {
        const char*p = mappings[i];
        allowed[id(p[0])] |= UINT64_C(1) << id(p[1]);
    }

    for(int i = 0; i < n - m + 1; i++) {
        for(int j = 0; j < m; j++) {
            if(!(allowed[id(sub[j])] & (UINT64_C(1) << id(s[i + j])))) {
                break;
            }
            if(j == m - 1) {
                return true;
            }
        }
    }
    return false;
}