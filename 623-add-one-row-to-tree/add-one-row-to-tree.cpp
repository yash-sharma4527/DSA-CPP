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
    void add(TreeNode* root,int d,int val,int depth){
        if(root == NULL){
            return;
        }

        if(d+1 == depth){
            TreeNode* tl = root->left;
            TreeNode* tr = root->right;

            root->left = new TreeNode(val);
            root->right = new TreeNode(val);

            root->left->left = tl;
            root->right->right = tr;

            return;
        }

        add(root->left,d+1,val,depth);
        add(root->right,d+1,val,depth);
    }
public:
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {

        if(depth == 1){
            TreeNode* nroot = new TreeNode(val);
            nroot->left = root;
            return nroot; 
        }
        
        int d = 1;

        add(root,d,val,depth);

        return root;
    }
};