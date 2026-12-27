class Solution {
public:
    int hIndex(vector<int>& citations) {
    // 1-------------------------------------------------------1
        // int n = citations.size();
        // sort(citations.begin() , citations.end());
        // for(int i = 0; i < n; i++) {
        //     if(citations[i] >= n - i) {
        //         return n - i;
        //     }
        // }
        // return 0;
    // 1------------------------------------------------------1
        int papers = citations.size();
        vector<int> c_buckets(papers + 1 , 0);
        for(int citation : citations) {
            c_buckets[min(citation , papers)]++;
        }

        int c_papers = 0;
        for(int hIndex = papers; hIndex >= 0; hIndex--) {
            c_papers += c_buckets[hIndex];
            if(c_papers >= hIndex) {
                return hIndex;
            }
        }
        return 0;
    }
};