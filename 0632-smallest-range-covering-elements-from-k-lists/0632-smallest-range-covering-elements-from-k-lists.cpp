class node {
public:
    int val;
    int row;
    int col;

    node(int d, int r, int c) {
        val = d;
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
        int k = nums.size();
        int mini = INT_MAX;
        int maxi = INT_MIN;
        priority_queue<node*, vector<node*>, compare>minHeap;

        for(int i = 0; i < k; i++){
        int element = nums[i][0];
        mini = min(mini, element);
        maxi = max(maxi, element);
        minHeap.push(new node(element, i, 0));
        }

        int start = mini, end = maxi;
        while(!minHeap.empty()){
            // mini fetch
            node* temp = minHeap.top();
            minHeap.pop();

            mini = temp -> val;
            // range or answer updation
            if(maxi - mini < end - start){
                start = mini;
                end = maxi;
            }
            // next element exists
            if(temp -> col + 1 < nums[temp->row].size()){
                maxi = max(maxi, nums[temp -> row][temp -> col + 1]);
                minHeap.push(new node(nums[temp -> row][temp -> col + 1], temp -> row, temp -> col + 1));
            }
            else{
                //delete temp;
                break;
            }
            //delete temp;
        }
        return {start, end};
    }
};