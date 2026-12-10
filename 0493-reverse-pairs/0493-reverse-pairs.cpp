class Solution {
private:
    void merge(vector<int>& arr , int start , int mid , int end) {
        int n1 = (mid - start + 1);
        int n2 = (end - mid);
        int l[n1];
        int r[n2];
        for(int i = 0; i < n1; i++) {
            l[i] = arr[start + i];
        }
        for(int j = 0; j < n2; j++) {
            r[j] = arr[mid + 1 + j];
        }

        int i = 0;
        int j = 0;

        for(int k = start; k <= end; k++) {
            if(j >= n2 || (i < n1 && l[i] <= r[j])) {
                arr[k] = l[i++];
            }else{
                arr[k] = r[j++];
            }
        }
    }

    int mergeSort_count(vector<int>& arr , int start , int end) {
        if(start < end) {
            int mid = (start + end) / 2;
            int count = mergeSort_count(arr , start , mid) + mergeSort_count(arr , mid + 1 , end);
            int j = mid + 1;
            for(int i = start; i <= mid; i++) {
                while(j <= end && arr[i] > arr[j] * 2LL) {
                    j++;
                }
                count += j - (mid + 1);
            }
            merge(arr , start , mid , end);
            return count;
        }else{
            return 0;
        }
    }

public:
    int reversePairs(vector<int>& nums) {
        return mergeSort_count(nums , 0 , nums.size() - 1);
    }
};