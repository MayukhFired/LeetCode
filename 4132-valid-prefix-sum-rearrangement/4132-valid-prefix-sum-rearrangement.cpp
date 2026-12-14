#include <vector>
#include <unordered_map>
#include <queue>
#include <numeric>
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long total_sum = accumulate(nums.begin() , nums.end() , 0LL);
        if(total_sum == k) {
            return {};
        }

        unordered_map<int , int> counts;
        for(int x : nums) {
            counts[x]++;
        }

        priority_queue<pair<int , int>> pq;
        for(const auto& [val , freq] : counts) {
            pq.push({freq , val});
        }

        vector<int> res;
        res.reserve(nums.size());
        long long curr_sum = 0;

        while(!pq.empty()) {
            auto [freq1 , val1] = pq.top();
            pq.pop();

            if(curr_sum + val1 != k) {
                res.push_back(val1);
                curr_sum += val1;
                if(freq1 - 1 > 0) {
                    pq.push({freq1 - 1 , val1});
                }
            }else{
                if(pq.empty()) {
                    return {};
                }

                auto [freq2 , val2] = pq.top();
                pq.pop();

                res.push_back(val2);
                curr_sum += val2;
                if(freq2 - 1 > 0) {
                    pq.push({freq2 - 1 , val2});
                }

                pq.push({freq1 , val1});
            }
        }
        return res;
    }
};