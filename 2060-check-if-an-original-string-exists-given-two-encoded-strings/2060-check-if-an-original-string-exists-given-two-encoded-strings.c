int f[41][41][2][1000];
bool isLetter(char c) {
    return c >= 'a' && c <= 'z';
}

bool isDigit(char c) {
    return c >= '0' && c <= '9';
}

bool dfs(int i , int j , int which , int rest , char* s1 , char* s2 , int m , int n) {
    if(f[i][j][which][rest] != -1) {
        return f[i][j][which][rest];
    }

    bool res = false;

    if(which == 0) {
        if(j == n) {
            res = (i == m && rest == 0);
        }else if(isLetter(s2[j])) {
            if(rest == 0 && i != m && isLetter(s1[i])) {
                res = (s1[i] == s2[j] ? dfs(i + 1 , j + 1 , 0 , 0 , s1 , s2 , m , n) : false);
            }else{
                res = (rest >= 1 ? dfs(i , j + 1 , 0 , rest - 1 , s1 , s2 , m ,n) : dfs(i , j + 1 , 1 , 1 , s1 , s2 , m , n));
            }
        }else{
            int x = 0;
            int k = j;
            while(k < n && isDigit(s2[k])) {
                x = x * 10 + (s2[k] - '0');
                if((rest >= x && dfs(i , k + 1 , 0 , rest - x , s1 , s2 , m , n)) || (rest < x && dfs(i , k + 1 , 1 , x - rest , s1 , s2 , m , n))) {
                    res = true;
                    break;
                }
                k++;
            }
        }
    }else{
        if(i == m) {
            res = (j == n && rest == 0);
        }else if(isLetter(s1[i])) {
            if(rest == 0 && j != n && isLetter(s2[j])) {
                res = (s1[i] == s2[j] ? dfs(i + 1 , j + 1 , 0 , 0 , s1 , s2 , m ,n) : false);
            }else{
                res = (rest >= 1 ? dfs(i + 1 , j , 1 , rest - 1 , s1 , s2 , m , n) : dfs(i + 1 , j , 0 , 1 , s1 , s2 , m , n));
            }
        }else{
            int x = 0;
            int k = i;
            while(k < m && isDigit(s1[k])) {
                x = x * 10 + (s1[k] - '0');
                if((rest >= x && dfs(k + 1 , j , 1 , rest - x , s1 , s2 , m , n)) || rest < x && dfs(k + 1 , j , 0 , x - rest , s1 , s2 , m , n)) {
                    res = true;
                    break;
                }
                k++;
            }
        }
    }

    f[i][j][which][rest] = res;
    return res;
}

bool possiblyEquals(char* s1, char* s2) {
    memset(f , -1 , sizeof(f));
    int m = strlen(s1);
    int n = strlen(s2);
    return dfs(0 , 0 , 0 , 0 , s1 , s2 , m , n);
}