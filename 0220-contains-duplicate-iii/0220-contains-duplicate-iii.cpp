class Solution {
private:
    long long bucketId(long long num , long long width) {
        return num < 0 ? (num + 1) / width - 1 : num / width;
    }
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        if(indexDiff <= 0 || valueDiff < 0) {
            return false;
        }

        unordered_map<long long , long long> buckets;
        long long width = (long long)valueDiff + 1;

        for(int i = 0; i < (int)nums.size(); i++) {
            long long num = nums[i];
            long long id = bucketId(num , width);

            if(buckets.count(id)) return true;
            if(buckets.count(id - 1) && abs(num - buckets[id - 1]) <= valueDiff) return true;
            if(buckets.count(id + 1) && abs(num - buckets[id + 1]) <= valueDiff) return true;
            buckets[id] = num;

            if(i >= indexDiff) {
                long long oldId = bucketId(nums[i - indexDiff] , width);
                buckets.erase(oldId);
            }
        }
        return false;
    }
};