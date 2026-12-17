class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max = INT_MIN;
        int secondMax = INT_MIN;

        for(int i = 0; i < nums.size(); i++){
            if(abs(nums[i]) > max){
                secondMax = max;
                max = abs(nums[i]);
            }
            else if(abs(nums[i]) > secondMax){
                secondMax = abs(nums[i]);
            }
        }
        return 1LL * max * secondMax * 1e5;
    }
};