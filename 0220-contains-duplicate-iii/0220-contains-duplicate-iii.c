typedef struct{
    long long val;
    long long key;
    int state;
} Entry;

static long long bucketId(long long num , long long width) {
    return num < 0 ? (num + 1) / width - 1 : num / width;
}

static size_t hashKey(long long key , size_t cap) {
    unsigned long long u = (unsigned long long)key;
    u ^= u >> 33;
    u *= 0xff51afd7ed558ccdULL;
    u ^= u >> 33;
    return (size_t)(u % cap);
}

static bool mapFind(Entry* table , size_t cap , long long key , long long* outVal) {
    size_t idx = hashKey(key , cap);
    while(table[idx].state != 0) {
        if(table[idx].state == 1 && table[idx].key == key) {
            *outVal = table[idx].val;
            return true;
        }
        idx = (idx + 1) % cap;
    }
    return false;
}

static void mapInsert(Entry* table, size_t cap, long long key, long long val) {
    size_t idx = hashKey(key, cap);
    while (table[idx].state != 0) {
        if (table[idx].key == key) {
            table[idx].val = val;
            return;
        }
        idx = (idx + 1) % cap;
    }
    table[idx].key = key;
    table[idx].val = val;
    table[idx].state = 1;
}


static void mapErase(Entry* table, size_t cap, long long key) {
    size_t idx = hashKey(key, cap);
    while (table[idx].state != 0) {
        if (table[idx].key == key) {
            // Backward-shift deletion: pull subsequent colliding items back
            size_t hole = idx;
            size_t curr = (hole + 1) % cap;
            while (table[curr].state != 0) {
                size_t ideal = hashKey(table[curr].key, cap);
                // Check if ideal lies cyclically outside (hole, curr]
                bool shouldMove = (hole < curr)
                    ? (ideal <= hole || ideal > curr)
                    : (ideal <= hole && ideal > curr);
                if (shouldMove) {
                    table[hole] = table[curr];
                    hole = curr;
                }
                curr = (curr + 1) % cap;
            }
            table[hole].state = 0;
            return;
        }
        idx = (idx + 1) % cap;
    }
}


bool containsNearbyAlmostDuplicate(int* nums, int numsSize, int indexDiff, int valueDiff) {
    if(indexDiff <= 0 || valueDiff < 0 || numsSize <= 1) {
        return false;
    }

    size_t win = (size_t)indexDiff < (size_t)numsSize ? (size_t)indexDiff : (size_t)numsSize;
    size_t cap = 4 * win + 7;
    Entry* table = (Entry*)calloc(cap , sizeof(Entry));
    if(!table) return false;
    long long width = (long long)valueDiff + 1;
    long long neighbourVal = 0;

    for(int i = 0; i < numsSize; i++) {
        long long num = nums[i];
        long long id = bucketId(num , width);

        if(mapFind(table , cap , id , &neighbourVal)) {
            free(table);
            return true;
        }
        if(mapFind(table , cap , id - 1 , &neighbourVal) && llabs(num - neighbourVal) <= valueDiff) {
            free(table);
            return true;
        }
        if(mapFind(table , cap , id + 1 , &neighbourVal) && llabs(num - neighbourVal) <= valueDiff) {
            free(table);
            return true;
        }

        mapInsert(table , cap , id , num);

        if(i >= indexDiff) {
            long long oldId = bucketId(nums[i - indexDiff] , width);
            mapErase(table , cap , oldId);
        }
    }

    free(table);
    return false;
}