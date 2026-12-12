int characterReplacement(char* s, int k) {
    int n = strlen(s);
    int* freq = (int*)malloc(26 * sizeof(int));
    for(int i = 0; i < 26; i++) {
        freq[i] = 0;
    }
    int max_freq = 0;
    int max_len = 0;
    int left = 0;
    int right = 0;

    while(right < n) {
        char ch = s[right];
        freq[ch - 'A']++;
        max_freq = fmax(max_freq , freq[ch - 'A']);
        if((right - left + 1) - max_freq > k) {
            freq[s[left] - 'A']--;
            left++;
        }
        max_len = fmax(max_len , right - left + 1);
        right++;
    }
    return max_len;
}