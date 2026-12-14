class Solution {
public:
    int reverseBits(int n) {
       int i = 0;
       int ans = 0;
       while(i < 32){
        int bits = n & 1;
        ans = (ans << 1) | bits;
        n = n >> 1;
        i++;
       }
       return ans;
    }
};