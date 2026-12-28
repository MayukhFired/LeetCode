int countPrimes(int n) {
    if(n <= 2) {
        return 0;
    }

    bool* prime = (bool*)malloc(n * sizeof(bool));
    memset(prime , true , n * sizeof(bool));
    int count = 0;

    for(int i = 2; i < n; i++) {
        if(prime[i]) {
            count++;
            if((long long) i * i < n) {
                for(int j = i * i; j < n; j += i) {
                    prime[j] = false;
                }
            }
        }
    }

    free(prime);
    return count;
}