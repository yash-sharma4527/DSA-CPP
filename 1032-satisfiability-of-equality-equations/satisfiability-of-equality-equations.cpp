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
    bool equationsPossible(vector<string>& equations) {

       DSU dsu(26);

       for(auto &eq : equations){
            int u = eq[0]-'a';
            int v = eq[3]-'a';

            int op = eq[1];

            if(op == '='){
                dsu.unionByRank(u,v);
            }
       }

       for(auto &eq : equations){
            int u = eq[0]-'a';
            int v = eq[3]-'a';

            int op = eq[1];

            if(op == '!'){
                if(dsu.find(u) == dsu.find(v)){
                    return false;
                }
            }
       }

       return true;
    }
};