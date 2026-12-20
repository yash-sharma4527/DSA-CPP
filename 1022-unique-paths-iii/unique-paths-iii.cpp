class Solution {
    int solve(int i,int j,int dist,int empty,auto& grid){
        if(i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0 ){
            return 0;
        }

        if(grid[i][j] == -1){
            return 0;
        }

        if(grid[i][j] == 3){
            return 0;
        }

        dist++;

        if(grid[i][j] == 2){
            if(dist == empty) return 1;
            else return 0;
        }

        grid[i][j] = 3;

        int up = solve(i+1,j,dist,empty,grid);
        int down = solve(i-1,j,dist,empty,grid);
        int left = solve(i,j-1,dist,empty,grid);
        int right = solve(i,j+1,dist,empty,grid);

        grid[i][j] = 0;

        return up + down + left + right;
    }
public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        int empty = 0;

        int p , q;

        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 1){
                    p = i;
                    q = j;
                }

                if(!grid[i][j]){
                    empty++;
                }
            }
        }

        empty += 2;

        return solve(p,q,0,empty,grid);
    }
};