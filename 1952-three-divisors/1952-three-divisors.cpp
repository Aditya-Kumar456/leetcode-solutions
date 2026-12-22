class Solution {
public:
    bool isThree(int n) {
        int root = sqrt(n);
        
        if(n <= 1){
            return false;
        }

        if(root * root != n){
            return false;
        }

        for(int i = 2; i < root; i++){
            if(root % i == 0){
                return false;
            }
        }
        return true;
    }
};