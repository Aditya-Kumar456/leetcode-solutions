class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        
        int n = nums.size();
        int q = queries.size();
        int evenSum = 0;
        
        for(int &x : nums){
            if(x % 2 == 0){
                evenSum += x;
            }
        }
        
        vector<int>result;
        for(int i = 0; i < q; i++){
            int value = queries[i][0];
            int index = queries[i][1];

            if(nums[index] % 2 == 0){
                evenSum -= nums[index];
            }

            nums[index] += value;

            if(nums[index] % 2 == 0){
                evenSum += nums[index];
            }

            result.push_back(evenSum);
        }
        return result;
    }
};