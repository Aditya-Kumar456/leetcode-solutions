class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        
        int n = nums.size();
        int q = queries.size();
        int sumEven = 0;
        // find first sum of even
        for(int &x : nums){
            if(x % 2 == 0){
                sumEven += x;
            }
        }

        vector<int>result;
        for(int i = 0; i < q; i++){
            int value = queries[i][0];
            int index = queries[i][1];

            if(nums[index] % 2 == 0){
                sumEven -= nums[index];
            }

            nums[index] += value;

            if(nums[index] % 2 == 0){
                sumEven += nums[index];
            }

            result.push_back(sumEven);
        }
        return result;
    }
};