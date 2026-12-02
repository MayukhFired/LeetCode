class Solution {
private:
    vector<int> parent;

    int find(int x) {
        if(parent[x] == x) {
            return x;
        }
        return parent[x] = find(parent[x]);
    }

    void unite(int a , int b) {
        int ra = find(a);
        int rb = find(b);
        if(ra != rb) {
            parent[ra] = rb;
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for(const auto& p : pairs) {
            unite(p[0] , p[1]);
        }

        unordered_map<int , vector<int>> group;
        for(int i = 0; i < n; i++) {
            group[find(i)].push_back(i);
        }

        string res = s;
        for(auto& [root , idxs] : group) {
            int charCount[26] = {0};
            for(int idx : idxs) {
                charCount[s[idx] - 'a']++;
            }
            sort(idxs.begin() , idxs.end());
            int charIdx = 0;
            for(int i = 0; i < 26; i++) {
                while(charCount[i] > 0) {
                    res[idxs[charIdx++]] = (char)('a' + i);
                    charCount[i]--;
                }
            }
        }
        return res;
    }
};