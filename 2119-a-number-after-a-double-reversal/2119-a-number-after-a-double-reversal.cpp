class Solution {
public:
    bool isSameAfterReversals(int num) {
        int n = num;
        int reverse = 0;
        while(num != 0){
            int digit = num % 10;
            reverse = reverse * 10 + digit;
            num = num / 10;
        }

        int doubleReverse = 0;
        while(reverse != 0){
            int digit = reverse % 10;
            doubleReverse = doubleReverse * 10 + digit;
            reverse = reverse / 10;
        }

        if(doubleReverse == n){
            return true;
        }
        return false;
    }
};