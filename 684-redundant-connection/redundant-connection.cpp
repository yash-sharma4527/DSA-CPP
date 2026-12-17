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

    bool unionByRank(int x,int y){
        int parX = find(x);
        int parY = find(y);

        if(parX == parY){
            return false;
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

        return true;
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> ans;

        int n = edges.size();

        DSU dsu(n+1);

        for(int i=0; i<edges.size(); i++){
            int x = edges[i][0];
            int y = edges[i][1];

            if(!dsu.unionByRank(x,y)){
                ans = edges[i];
            }
        }

        return ans;
    }
};