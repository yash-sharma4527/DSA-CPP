class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;

        for(auto &v : mappings){
            mp[v[0]].insert(v[1]);
        }

        int m = s.size();
        int n = sub.size();

        for(int i=0; i<=m-n; i++){

            bool flag = true;

            for(int j=0; j<n; j++){
                if(s[i+j] == sub[j]){
                    continue;
                }

                else if(mp[sub[j]].count(s[i+j])){
                    continue;
                }

                else{
                    flag = false;
                }
            }

            if(flag) return true;
        }

        return false;
    }
};