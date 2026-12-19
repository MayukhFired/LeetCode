bool isPrefixString(char* s, char** words, int wordsSize) {
    int n = strlen(s);
    int i = 0;

    for(int w = 0; w < wordsSize; w++) {
        int len = strlen(words[w]);
        for(int j = 0; j < len; j++) {
            if(i < n && words[w][j] == s[i]) {
                i++;
            }else{
                return false;
            }
        }

        if(i == n){
            return true;
        }
    }

    return false;
}