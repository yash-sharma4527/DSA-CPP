class DSU{
    private:
   
    vector<int> rank,parent;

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
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) { 

        DSU dsu(n);

        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];

            dsu.unionByRank(u,v);
        }

        return dsu.find(source) == dsu.find(destination);

    }
};