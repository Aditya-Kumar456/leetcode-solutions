class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int>st;
        
        for(int i = 0; i < nums.size(); i++){
            st.insert(nums[i]);

            int num = nums[i];
            int reverse = 0;
            while(num != 0){
                int digit = num % 10;
                reverse = reverse * 10 + digit;
                num = num / 10;
            }
            st.insert(reverse);
        }
        return st.size();
    }
};