/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    void encode(TreeNode* root,string &ans){
        if(root == NULL){
            ans += ",#";
            return;
        }

        ans += ',';
        string s = to_string(root->val);
        ans += s;

        encode(root->left,ans);
        encode(root->right,ans);
    }

    TreeNode* decode(int &idx,auto &nodes){
        if(nodes[idx] == "#"){
            idx++;
            return NULL;
        }

        int v = stoi(nodes[idx]);
        TreeNode* root = new TreeNode(v);

        idx++;
        root->left = decode(idx,nodes);
        root->right = decode(idx,nodes);

        return root;
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string ans = "";

        encode(root,ans);

        return ans.substr(1);
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> nodes;

        stringstream ss(data);

        string token;

        while(getline(ss,token,',')){
            nodes.push_back(token);
        }

        int idx = 0;

        return decode(idx,nodes);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;