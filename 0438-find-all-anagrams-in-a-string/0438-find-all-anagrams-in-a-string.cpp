class Solution {
public:
    bool allZero(vector<int>& counter){
        for(int i : counter){
            if(i != 0){
                return false;
            }
        }
        return true;
    }
    
    vector<int> findAnagrams(string s, string p) {
        vector<int>counter(26, 0);
        // count the each char in pattern
        for(int i = 0; i < p.length(); i++){
            char ch = p[i];
            counter[ch - 'a']++;
        }

        int i = 0;
        int j = 0;
        int k = p.length();
        vector<int>result;
        while(j < s.length()){
            counter[s[j] - 'a']--;
            if(j - i + 1 == k){
                if(allZero(counter)){
                    result.push_back(i);
                }
                counter[s[i] - 'a']++;
                i++;
            }
            j++;
        }
        return result;
    }
};