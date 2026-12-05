class node{
    public:
    int val;
    int row;
    int col;

    node(int v, int r, int c){
        val = v;
        row = r;
        col = c;
    }
};

class compare{
    public:
    bool operator()(node* a, node* b){
        return a -> val > b -> val;
    }
};

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<node*, vector<node*>, compare>minheap;
        int k = nums.size();
        int mini = INT_MAX;
        int maxi = INT_MIN;

        for(int i = 0; i < k; i++){
            int element = nums[i][0];
            mini = min(mini, element);
            maxi = max(maxi, element);
            minheap.push(new node(element, i, 0));
        }

        int start = mini, end = maxi;
        while(!minheap.empty()){
            node* temp = minheap.top();
            minheap.pop();
            // range or updation
            mini = temp -> val;
            if(maxi - mini < end - start){
                start = mini;
                end = maxi;
            }
            // next element
            if(temp -> col + 1 < nums[temp -> row].size()){
                maxi = max(maxi, nums[temp -> row][temp -> col + 1]);
                minheap.push(new node(nums[temp -> row][temp -> col + 1], temp -> row, temp -> col + 1));
            }
            else{
                break;
            }
        }
        return {start, end};
    }
};



