/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// 1------------------------------------------------------------1
// typedef struct {
//     int key;
//     int val;
//     UT_hash_handle hh;
// } HashItem;

// HashItem* hashFindItem(HashItem** obj , int key) {
//     HashItem* pEntry = NULL;
//     HASH_FIND_INT(*obj , &key , pEntry);
//     return pEntry;
// }

// bool hashAddItem(HashItem** obj , int key , int val) {
//     if(hashFindItem(obj , key)) {
//         return false;
//     }

//     HashItem* pEntry = (HashItem*)malloc(sizeof(HashItem));
//     pEntry->key = key;
//     pEntry->val = val;
//     HASH_ADD_INT(*obj , key , pEntry);
//     return true;
// }

// bool hashSetItem(HashItem** obj , int key ,int val) {
//     HashItem* pEntry = hashFindItem(obj , key);
//     if(!pEntry) {
//         hashAddItem(obj ,key , val);
//     }else{
//         pEntry->val = val;
//     }
//     return true;
// }

// int hashGetItem(HashItem** obj , int key , int defaultValue) {
//     HashItem* pEntry = hashFindItem(obj , key);
//     if(!pEntry) {
//         return defaultValue;
//     }
//     return pEntry->val;
// }

// void hashFree(HashItem** obj) {
//     HashItem* curr = NULL;
//     HashItem* temp = NULL;
//     HASH_ITER(hh , *obj , curr , temp) {
//         HASH_DEL(*obj , curr);
//         free(curr);
//     }
// }
// 1-----------------------------------------------------------------1

static int pos[1000005];

int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
// 1----------------------------------------------------------------------
    // HashItem* trans = NULL;
    // for(int i = operationsSize - 1; i >= 0; i--) {
    //     int x = operations[i][0];
    //     int y = operations[i][1];
    //     int val = hashFindItem(&trans , y) ? hashGetItem(&trans , y , y) : y;
    //     hashSetItem(&trans , x , val);
    // }

    // for(int i = 0; i < numsSize; i++) {
    //     if(hashFindItem(&trans , nums[i])) {
    //         nums[i] = hashGetItem(&trans , nums[i] , nums[i]);
    //     }
    // }

    // hashFree(&trans);
    // *returnSize = numsSize;
    // return nums;
// 1---------------------------------------------------------------------1
    for(int i = 0; i < numsSize; i++) {
        pos[nums[i]] = i;
    }

    for(int i = 0; i < operationsSize; i++) {
        int old_val = operations[i][0];
        int new_val = operations[i][1];
        int idx = pos[old_val];
        nums[idx] = new_val;
        pos[new_val] = idx;
    }

    *returnSize = numsSize;
    return nums;
}