class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    // 1-------------------------------------------------------------1
        // unordered_set<string> distinctStrings;
        // unordered_set<string> duplicateStrings;

        // for(auto& str : arr) {
        //     if(duplicateStrings.count(str)) {
        //         continue;
        //     }

        //     if(distinctStrings.count(str)) {
        //         distinctStrings.erase(str);
        //         duplicateStrings.insert(str);
        //     }else{
        //         distinctStrings.insert(str);
        //     }
        // }

        // for(auto& str : arr) {
        //     if(!duplicateStrings.count(str)) {
        //         k--;
        //     }

        //     if(k == 0) {
        //         return str;
        //     }
        // }
        // return "";
    // 1--------------------------------------------------------1
        unordered_map<string , int> freq;
        for(string& str : arr) {
            freq[str]++;
        }

        for(string& str : arr) {
            if(freq[str] == 1) {
                k--;
            }
            if(k == 0) {
                return str;
            }
        }
        return "";
    }
};