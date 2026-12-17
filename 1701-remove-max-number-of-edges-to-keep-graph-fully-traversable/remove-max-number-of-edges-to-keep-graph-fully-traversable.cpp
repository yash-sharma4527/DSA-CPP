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
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        DSU alice(n+1);
        DSU bob(n+1);

        int ans = 0;

        sort(edges.begin(),edges.end(),[](auto &a,auto &b){
            return a[0] > b[0];
        });

        for(auto &edge : edges){
            int t = edge[0];
            int x = edge[1];
            int y = edge[2];

            if(t == 3){
                bool a = alice.unionByRank(x,y);
                bool b = bob.unionByRank(x,y);

                if(!a && !b){
                    ans++;
                }
            }

            else if(t == 2){
                if(!bob.unionByRank(x,y)) ans++;
            }

            else{
                if(!alice.unionByRank(x,y)) ans++;
            }
        }

        int rootAlice = alice.find(1);
        int rootBob = bob.find(1);

        bool flag = true;

        for(int i=2; i<=n; i++){
            if(alice.find(i) != rootAlice){
                flag = false;
                break;
            }
            if(bob.find(i) != rootBob){
                flag = false;
                break;
            }
        }

        if(flag) return ans;

        return -1;
    }
};