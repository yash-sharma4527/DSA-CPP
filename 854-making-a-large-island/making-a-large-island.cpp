class DSU{
    public:

    vector<int> size , parent;
     
    DSU(int n){
        size.resize(n,1);
        parent.resize(n);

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

    void unionBySize(int x,int y){
        int parX = find(x);
        int parY = find(y);

        if(parX == parY){
            return;
        }

        if(size[parX] > size[parY]){
            parent[parY] = parX;
            size[parX] += size[parY];
        }

        else{
            parent[parX] = parY;
            size[parY] += size[parX];
        }
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();

        DSU dsu(n*n);

        int dr[4] = {1,-1,0,0};
        int dc[4] = {0,0,-1,1};

        bool flag = true;

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]){
                    int node = i*n + j;

                    for(int k=0; k<4; k++){
                        int ni = i + dr[k];
                        int nj = j + dc[k];

                        if(ni >= 0 && ni < n && nj >= 0 && nj < n && grid[ni][nj]){
                            int newNode = ni*n + nj;

                            if(dsu.find(node) != dsu.find(newNode)){
                                dsu.unionBySize(node,newNode);
                            }
                        }
                    }
                }
                else flag = false;
            }
        }

        if(flag) return n*n;

        int maxi = 1;

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(!grid[i][j]){
                    unordered_set<int> s;

                    int area = 1;

                    for(int k=0; k<4; k++){
                        int nr = i + dr[k];
                        int nc = j + dc[k];

                        if(nr < n && nr >= 0 && nc < n && nc >= 0 && grid[nr][nc]){
                            int temp = nr*n + nc;

                            if(!s.count(dsu.find(temp))){
                                area += dsu.size[dsu.find(temp)];
                            }

                            s.insert(dsu.find(temp));
                        }
                    }

                    maxi = max(maxi,area);
                }

            }
        }

        return maxi;
    }
};