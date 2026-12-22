class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26 , 0);
        for(char ch : s) {
            count[ch - 'a']++;
        }

        sort(count.begin() , count.end());
        return accumulate(count.begin() , count.end() - k , 0);
    }
};