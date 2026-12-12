int compare(const void* a , const void* b) {
    int arg1 = *(const int*)a;
    int arg2 = *(const int*)b;
    return (arg1 > arg2) - (arg1 < arg2);
}

long long maxProduct(int* nums, int numsSize) {
    qsort(nums , numsSize , sizeof(int) , compare);
    const long long Limit = 100000LL;
    long long pair1 = llabs(1LL * nums[0] * nums[1]);
    long long pair2 = llabs(1LL * nums[numsSize - 1] * nums[numsSize - 2]);
    long long pair3 = llabs(1LL * nums[numsSize - 1] * nums[0]);
    long long final = fmax(pair1 , fmax(pair2 , pair3));
    return Limit * final;
}