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
    string reverse(string s){

        int i=0;
        int j = s.size()-1;

        while(i<j){
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }

        return s;
    }

    void solve(TreeNode* root,string &s,vector<string> &vec){
        if(root == NULL){
            return;
        }

        if(root->left == NULL && root->right == NULL){
            char ch = 'a' + root->val;
            s.push_back(ch);
            string temp = reverse(s);
            vec.push_back(temp);
            s.pop_back();
            return;
        }

        char ch = 'a' + root->val;

        s.push_back(ch);

        solve(root->left,s,vec);
        solve(root->right,s,vec);

        s.pop_back();
    }
public:
    string smallestFromLeaf(TreeNode* root) {
        vector<string> vec;
        string s;

        solve(root,s,vec);

        sort(vec.begin(),vec.end());

        return vec[0];
    }
};