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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> matrix(m,vector<int>(n));

        int endCol = n-1;
        int endRow = m-1;
        int stCol = 0;
        int stRow = 0;

        int total = m*n;
        int count = 0;

        while(count < total){
            //first row;
            for(int i = stCol; i<=endCol && count < total; i++){
                if(head != NULL){
                    matrix[stRow][i] = head->val;
                    head = head->next;
                }
                else{
                    matrix[stRow][i] = -1;
                }
                count++;
            }
            stRow++;

            //endcol
            for(int i=stRow; i<=endRow && count < total; i++){
                if(head != NULL){
                    matrix[i][endCol] = head->val;
                    head = head->next;
                }
                else{
                    matrix[i][endCol] = -1;
                }
                count++;
            }
            endCol--;

            //endrow
            for(int i=endCol; i>=stCol && count < total; i--){
                if(head != NULL){
                    matrix[endRow][i] = head->val;
                    head = head->next;
                }
                else{
                    matrix[endRow][i] = -1;
                }
                count++;
            }
            endRow--;

            //firstCol
            for(int i=endRow; i>=stRow && count < total; i--){
                if(head != NULL){
                    matrix[i][stCol] = head->val;
                    head = head->next;
                }
                else{
                    matrix[i][stCol] = -1;
                }
                count++;
            }
            stCol++;
        }

        return matrix;
    }
};