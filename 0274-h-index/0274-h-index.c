int compare(const void* a , const void* b) {
    return (*(int*)a - *(int*)b);
}

int hIndex(int* citations, int citationsSize) {
// 1--------------------------------------------------------------------------------------1
    // int* c_buckets = (int*)calloc((citationsSize + 1) , sizeof(int));
    // for(int i = 0; i < citationsSize; i++) {
    //     int idx = (citations[i] < citationsSize) ? citations[i] : citationsSize;
    //     c_buckets[idx]++;
    // }

    // int c_papers = 0;
    // for(int hIndex = citationsSize; hIndex >= 0; hIndex--) {
    //     c_papers += c_buckets[hIndex];
    //     if(c_papers >= hIndex) {
    //         free(c_buckets);
    //         return hIndex;
    //     }
    // }
    // free(c_buckets);
    // return 0;
// 1------------------------------------------------------------------------------------------1
    qsort(citations , citationsSize , sizeof(int) , compare);
    for(int i = 0; i < citationsSize; i++) {
        if(citations[i] >= citationsSize - i) {
            return citationsSize - i;
        }
    }
    return 0;
}