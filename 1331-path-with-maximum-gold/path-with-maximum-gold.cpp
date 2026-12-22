class Solution {
    int solve(int i,int j,auto &grid){
        if(i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0){
            return 0;
        }

        if(grid[i][j] == 0){
            return 0;
        }

        int g = grid[i][j];
        grid[i][j] = 0;

        int up = solve(i+1,j,grid);
        int down = solve(i-1,j,grid);
        int left = solve(i,j-1,grid);
        int right = solve(i,j+1,grid);

        grid[i][j] = g;

        return g + max({up,down,left,right});
    }
public:
    int getMaximumGold(vector<vector<int>>& grid) {
        int gold = 0;

        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j]){
                    gold = max(gold,solve(i,j,grid));
                }
            }
        }

        return gold;
    }
};