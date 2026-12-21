int countCharacters(char** words, int wordsSize, char* chars) {
    char* base_freq[26] = {0};
    for(int i = 0; i < strlen(chars); i++) {
        base_freq[chars[i] - 'a']++;
    }

    int total = 0;
    for(int w = 0; w < wordsSize; w++) {
        if(strlen(words[w]) > strlen(chars)) {
            continue;
        }

        bool is_good = true;
        char word_freq[26] = {0};
        for(int i = 0; i < strlen(words[w]); i++) {
            int idx = words[w][i] - 'a';
            word_freq[idx]++;
            if(word_freq[idx] > base_freq[idx]) {
                is_good = false;
                break;
            }
        }
        if(is_good) {
            total += strlen(words[w]);
        }
    }
    return total;
}