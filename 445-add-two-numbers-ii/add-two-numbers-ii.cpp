/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int> st1;
        stack<int> st2;

        ListNode* h1 = l1;
        ListNode* h2 = l2;

        while(h1 != NULL){
            st1.push(h1->val);
            h1 = h1->next;
        }

        while(h2 != NULL){
            st2.push(h2->val);
            h2 = h2->next;
        }

        ListNode* dummy = new ListNode();
        ListNode* temp = dummy;

        int carry = 0;

        while(!st1.empty() && !st2.empty()){
            int a = st1.top();
            int b = st2.top();

            st1.pop();
            st2.pop();

            int sum = a + b + carry;

            if(sum > 9){
                sum = sum % 10;
                carry = 1;
            }

            else{
                carry = 0;
            }

            ListNode* newNode = new ListNode(sum);

            temp->next = newNode;
            temp = newNode;
        }

        while(!st1.empty()){
            int sum = st1.top() + carry;
            st1.pop();

            if(sum > 9){
                sum = sum%10;
                carry = 1;
            }

            else{
                carry = 0;
            }

            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
            temp = newNode;
        }

        while(!st2.empty()){
            int sum = st2.top() + carry;
            st2.pop();

            if(sum > 9){
                sum = sum%10;
                carry = 1;
            }

            else{
                carry = 0;
            }

            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
            temp = newNode;
        }

        if(carry){
            temp->next = new ListNode(1);
            temp = temp->next;
        }

        temp->next = NULL;

        ListNode* curr = dummy->next;
        ListNode* prev = NULL;
        ListNode* forward;

        while(curr != NULL){
            forward = curr->next;
            curr->next = prev;
            prev = curr;
            curr = forward;
        }

        return prev;
    }
};