class Solution {
private:
    void merge(vector<int>& arr , int low , int mid , int high) {
        int n1 = mid - low + 1;
        int n2 = high - mid;
        vector<int> left_part(n1);
        vector<int> right_part(n2);

        for(int i = 0; i < n1; i++) {
            left_part[i] = arr[low + i];
        }
        for(int i = 0; i < n2; i++) {
            right_part[i] = arr[mid + i + 1];
        }

        int p1 = 0;
        int p2 = 0;
        int write_index = low;

        while(p1 < n1 && p2 < n2) {
            if(left_part[p1] <= right_part[p2]) {
                arr[write_index++] = left_part[p1++];
            }else{
                arr[write_index++] = right_part[p2++];
            }
        }

        while(p1 < n1) {
            arr[write_index++] = left_part[p1++];
        }

        while(p2 < n2) {
            arr[write_index++] = right_part[p2++];
        }
    }

    void merge_sort(vector<int>& arr , int low , int high) {
        if(low >= high) {
            return;
        }

        int mid = low + (high - low) / 2;
        merge_sort(arr , low , mid);
        merge_sort(arr , mid + 1 , high);
        merge(arr ,low , mid , high);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        merge_sort(nums , 0 , nums.size() - 1);
        return nums;
    }
};