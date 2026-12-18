class DSU{
    private:
    
    vector<int> parent;
    vector<int> rank;

    public:

    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);

        for(int i=0; i<n; i++){
            parent[i] = i;
        }
    }

    int find(int x){
        if(parent[x] == x){
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unionByRank(int x,int y){
        int parX = find(x);
        int parY = find(y);

        if(parX == parY){
            return;
        }

        if(rank[parX] == rank[parY]){
            parent[parY] = parX;
            rank[parX]++;
        }

        else if(rank[parX] > rank[parY]){
            parent[parY] = parX;
        }

        else{
            parent[parX] = parY; 
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        DSU dsu(n);

        unordered_map<string,int> mp;

        for(int i=0; i<n; i++){
            for(int j=1; j<accounts[i].size(); j++){
                if(mp.find(accounts[i][j]) == mp.end()){
                    mp[accounts[i][j]] = i;
                }
                else{
                    dsu.unionByRank(mp[accounts[i][j]],i);
                }
            }
        }

        vector<string> mails[n];

        for(auto &it : mp){
            string mail = it.first;
            int t = it.second;

            int node = dsu.find(t);

            mails[node].push_back(mail);
        }

        vector<vector<string>> ans;

        for(int i=0; i<n; i++){
            vector<string> temp;
            if(mails[i].empty()){
                continue;
            }

            temp.push_back(accounts[i][0]);

            sort(mails[i].begin(),mails[i].end());

            for(auto &s : mails[i]){
                temp.push_back(s);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};