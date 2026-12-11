class Solution {
public:
    bool possible(vector<int>& time, long long givenTime, int totalTrips){
        long long actualTrips = 0;
        for(int &t : time){
            actualTrips += givenTime / t;
        }
        return actualTrips >= totalTrips;
    }
    
    long long minimumTime(vector<int>& time, int totalTrips) {
        int n = time.size();
        long long start = 0;
         long long end = (long long)*min_element(time.begin(), time.end()) * totalTrips;

        while(start < end){
            long long mid_time = start + (end - start) / 2;
            if(possible(time, mid_time, totalTrips)){
                end = mid_time;
            }
            else{
                start = mid_time + 1;
            }
        } 
        return start;
    }
};