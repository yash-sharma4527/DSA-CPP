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
    TreeNode* solve(int &idx,int n,string &s){
        if(idx >= s.size()){
            return NULL;
        }

        int dash = 0;
        int temp = idx;

        while(idx < s.size() && s[temp] == '-'){
            dash++;
            temp++;
        }

        if(n+1 != dash){
            return NULL;
        }

        idx = temp;

        string val = "";

        while(idx < s.size() && s[idx] != '-'){
            val += s[idx];
            idx++;
        }

        int digit = stoi(val);

        TreeNode* root = new TreeNode(digit);

        root->left = solve(idx,dash,s);
        root->right = solve(idx,dash,s);

        return root;
    }
public:
    TreeNode* recoverFromPreorder(string traversal) {
        int i = 0;

        return solve(i,-1,traversal);
    }
};