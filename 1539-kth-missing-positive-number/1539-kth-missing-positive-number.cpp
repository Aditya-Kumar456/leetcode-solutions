class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int start = 0;
        int end = arr.size() - 1;

        while(start <= end){
            int mid = start + (end - start) / 2;
            int missing_till_mid = arr[mid] - (mid + 1);
            if(missing_till_mid < k){
                start = mid + 1;
            }
            else{
                end = mid - 1;
            }
        } 
        return start + k;
    }
};



// class Solution {
// public:
//     int findKthPositive(vector<int>& arr, int k) {
//         int num = 1;
//         int n = arr.size();
//         int i = 0;
//         while(i < n && k > 0){
//             if(arr[i] == num){
//                 i++;
//             }
//             else{
//                 k--;
//             }
//             num++;
//         }

//         while(k--){
//             num++;
//         }
//         return num - 1;
//     }
// };