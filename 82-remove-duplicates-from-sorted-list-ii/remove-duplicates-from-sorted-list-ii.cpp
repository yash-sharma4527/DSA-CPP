class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }

        ListNode* dummy = new ListNode();
        ListNode* prev = dummy;
        ListNode* curr = head;

        while(curr != NULL){

            if(curr->next != NULL && curr->val == curr->next->val){
                int v = curr->val;

                while(curr != NULL && curr->val == v){
                    curr = curr->next;
                }
            }

            else{
                prev->next = curr;
                prev = prev->next;
                curr = curr->next;
            }
        }

        prev->next = NULL;

        return dummy->next;
    }
};