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
    int dfs(TreeNode* root,unordered_map<int,int> &mp){
        if(root == NULL){
            return 0;
        }

        int left = dfs(root->left,mp);
        int right = dfs(root->right,mp);

        int sum = root->val + left + right;

        mp[sum]++;

        return sum;
    }
public:
    vector<int> findFrequentTreeSum(TreeNode* root) {
        unordered_map<int,int> mp;

        int sum = dfs(root,mp);

        vector<pair<int,int>> arr(mp.begin(),mp.end());

        sort(arr.begin(),arr.end(),[](auto &a,auto &b){
            return a.second > b.second;
        });

        int f = arr[0].second;

        vector<int> ans;

        for(auto &p : arr){
            if(p.second != f){
                return ans;
            }

            ans.push_back(p.first);
        }

        return ans;
    }
};