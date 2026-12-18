class DSU{
    public:
   
    vector<int> rank,parent;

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
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();

        DSU dsu(n);

        for(int i=0; i<n; i++){
            int x = stones[i][0];
            int y = stones[i][1];

            for(int j=i+1; j<n; j++){
                int a = stones[j][0];
                int b = stones[j][1];

                if(x == a || y == b){
                    dsu.unionByRank(i,j);
                }
            }
        }

        int components = 0;

        for(int i=0; i<n; i++){
            if(dsu.parent[i] == i){
                components++;
            }
        }

        return n - components;
    }
};