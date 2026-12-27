int hIndex(int* citations, int citationsSize) {
    int* c_buckets = (int*)calloc((citationsSize + 1) , sizeof(int));
    for(int i = 0; i < citationsSize; i++) {
        int idx = (citations[i] < citationsSize) ? citations[i] : citationsSize;
        c_buckets[idx]++;
    }

    int c_papers = 0;
    for(int hIndex = citationsSize; hIndex >= 0; hIndex--) {
        c_papers += c_buckets[hIndex];
        if(c_papers >= hIndex) {
            free(c_buckets);
            return hIndex;
        }
    }
    free(c_buckets);
    return 0;
}