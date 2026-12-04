/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        int index = 0;

        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            int n = q.size();

            bool order;
            int prev;

            if(index%2 == 0){
                order = true;
                prev = INT_MIN;
            }
            else{
                order = false;
                prev = INT_MAX;
            }


            for(int i=0; i<n; i++){
                TreeNode* temp = q.front();
                q.pop();

                int t = temp->val; 

                if(temp->left){
                    q.push(temp->left);
                }

                if(temp->right){
                    q.push(temp->right);
                }

                if(t%2 == index%2){
                    return false;
                }

                if(order){
                    if(prev >= t){
                        return false;
                    }
                }

                else if(prev <= t){
                    return false;
                }

                prev = t;
            }

            index++;
        }

        return true;
    }
};