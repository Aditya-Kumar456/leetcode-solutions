class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        unordered_map<int, int>map;
        vector<int>ans;
        unordered_set<int>s1(nums1.begin(), nums1.end());
        unordered_set<int>s2(nums2.begin(), nums2.end());
        unordered_set<int>s3(nums3.begin(), nums3.end());

        for(auto x : s1){
            map[x]++;
        }

        for(auto x : s2){
            map[x]++;
        }

        for(auto x : s3){
            map[x]++;
        }

        for(auto x : map){
            if(x.second >= 2){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};