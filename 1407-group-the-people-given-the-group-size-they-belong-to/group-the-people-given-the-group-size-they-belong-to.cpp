class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& group) {
        vector<vector<int>> ans;

        unordered_map<int,vector<int>> mp;

        for(int i=0; i<group.size(); i++){
            mp[group[i]].push_back(i);
        }

        for(auto it : mp){
            int k = it.first;

            vector<int> temp;
            int j = 0;

            for(int x : it.second){
                temp.push_back(x);

                j++;

                if(j%k == 0){
                    ans.push_back(temp);
                    temp.clear();
                }
            }
        }

        return ans;
    }
};