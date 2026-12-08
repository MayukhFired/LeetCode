class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<int , int>> events;
        events.reserve(buildings.size() * 2);

        for(const auto& b : buildings) {
            events.emplace_back(b[0] , -b[2]);
            events.emplace_back(b[1] , b[2]);
        }

        sort(events.begin() , events.end());

        vector<vector<int>> res;
        multiset<int> activeHeights = {0};
        int prevMax = 0;

        for(const auto& [x , h] : events) {
            if(h < 0) {
                activeHeights.insert(-h);
            }else{
                activeHeights.erase(activeHeights.find(h));
            }

            int currMax = *activeHeights.rbegin();
            if(currMax != prevMax) {
                res.push_back({x , currMax});
                prevMax = currMax;
            }
        }
        return res;
    }
};