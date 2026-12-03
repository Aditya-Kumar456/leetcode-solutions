class compare{
    public:
    bool operator()(ListNode *a, ListNode *b){
        return a -> val > b -> val;
    }
};

class Solution {
    public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, compare > minHeap;
        int k = lists.size();

        if(k == 0){
            return NULL;
        }
    // step 1 : 
        for(int i = 0; i < k; i++){
            if(lists[i] != NULL){
                minHeap.push(lists[i]);
            }
        }

        ListNode* head = NULL;
        ListNode* tail = NULL;
        while(!minHeap.empty()){
            ListNode* temp = minHeap.top();
            minHeap.pop();
        
            if(temp -> next != NULL){
                minHeap.push(temp -> next);
            }

            if(head == NULL){   // answer LL is empty
                head = temp;
                tail = temp;
            }
            else{           // inserted at linked list
                tail -> next = temp;
                tail = temp;
            }
        }
        return head; 
    }
};