class DSU{
    public:
    
    vector<int> parent;
    vector<int> rank;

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
    int makeConnected(int n, vector<vector<int>>& connections) {
        DSU dsu(n);

        int extraConnection = 0;

        for(auto &connect : connections){
            int x = connect[0];
            int y = connect[1];

            if(!dsu.unionByRank(x,y)) extraConnection++;
        }

        int components = 0;

        for(int i=0; i<n; i++){
            if(dsu.parent[i] == i){
                components++;
            }
        }

        if(extraConnection >= components-1){
            return components-1;
        }

        return -1;
    }
};