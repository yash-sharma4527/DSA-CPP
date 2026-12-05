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
    int diff = 0;

    void inorder(TreeNode* root,int data){
        if(root == NULL){
            return;
        }

        inorder(root->left,data);
        diff = max(diff,abs(root->val - data));
        inorder(root->right,data);
    }

    void dfs(TreeNode* root){
        if(root == NULL){
            return;
        }

        inorder(root->left,root->val);
        inorder(root->right,root->val);

        dfs(root->left);
        dfs(root->right);
    }
public:
    int maxAncestorDiff(TreeNode* root) {
        dfs(root);

        return diff;
    }
};