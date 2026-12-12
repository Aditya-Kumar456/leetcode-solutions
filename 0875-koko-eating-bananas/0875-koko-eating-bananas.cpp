class Solution {
public:
    bool canEatAll(vector<int>& piles, int mid, int h){
        int actualHours = 0;
        for(int x : piles){
            actualHours += x / mid; // hours
            if(x % mid != 0){  // remaining bananas to complete
                actualHours++;
            }
        }
        return actualHours <= h;
    }
    
    int minEatingSpeed(vector<int>& piles, int h) {
        int start = 1;
        int end = *max_element(piles.begin(), piles.end());

        while(start < end){
            int mid = start + (end - start) / 2; // per hours koko can eat
            if(canEatAll(piles, mid, h)){
                end = mid;
            }
            else{
                start = mid + 1;
            }
        }
        return start;
    }
};