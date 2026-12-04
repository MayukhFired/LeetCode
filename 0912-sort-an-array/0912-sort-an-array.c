/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// 1--------------------------------------------------------------------------------------1
// void merge(int* arr , int low , int mid , int high) {
//     int n1 = mid - low + 1;
//     int n2 = high - mid;
//     int* left_part = (int*)malloc(n1 * sizeof(int));
//     int* right_part = (int*)malloc(n2 * sizeof(int));

//     for(int i = 0; i < n1; i++) {
//         left_part[i] = arr[low + i];
//     }
//     for(int i = 0; i < n2; i++) {
//         right_part[i] = arr[mid + i + 1];
//     }

//     int p1 = 0 , p2 = 0 , write_index = low;
//     while(p1 < n1 && p2 < n2) {
//         if(left_part[p1] <= right_part[p2]) {
//             arr[write_index++] = left_part[p1++];
//         }else{
//             arr[write_index++] = right_part[p2++];
//         }
//     }

//     while(p1 < n1) {
//         arr[write_index++] = left_part[p1++];
//     }

//     while(p2 < n2) {
//         arr[write_index++] = right_part[p2++];
//     }

//     free(left_part);
//     free(right_part);
// }

// void merge_sort(int* arr , int low , int high) {
//     if(low >= high) return;

//     int mid = low + (high - low) / 2;
//     merge_sort(arr , low , mid);
//     merge_sort(arr , mid + 1 , high);
//     merge(arr , low , mid , high);
// }
// 1 ------------------------------------------------------------------------------------------------------------1

int* counting_sort(int* arr , int n) {
    if(n == 0) {
        return NULL;
    }

    int min_ele = arr[0];
    int max_ele = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max_ele) {
            max_ele = arr[i];
        }
        if(arr[i] < min_ele) {
            min_ele = arr[i];
        }
    }

    int len = max_ele  - min_ele + 1;
    int* count = (int*)calloc(len , sizeof(int));
    int* ans = (int*)malloc(n *sizeof(int));

    for(int i = 0; i < n; i++) {
        count[arr[i] - min_ele]++;
    }

    for(int i = 1; i < len; i++) {
        count[i] += count[i - 1];
    }

    for(int i = n - 1; i >= 0; i--) {
        ans[--count[arr[i] - min_ele]] = arr[i];
    }

    free(count);
    return ans;
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
// 1--------------------------------------------------1
    // *returnSize = numsSize;
    // merge_sort(nums , 0 , numsSize - 1);
    // return nums;
// 1--------------------------------------------------1
    *returnSize = numsSize;
    return counting_sort(nums , numsSize);
}