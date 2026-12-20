class Solution {
    int solve(int i,int j,auto &grid,auto &dp){
        if(i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0){
            return 0;
        }

        if(grid[i][j]){
            return 0;
        }

        if(i == grid.size()-1 && j == grid[0].size()-1){
            return 1;
        }

        if(dp[i][j] != -1) return dp[i][j];

        int down = solve(i+1,j,grid,dp);
        int right = solve(i,j+1,grid,dp);

        return dp[i][j] = down + right;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<long long>> dp(m,vector<long long>(n,-1));
        
        return solve(0,0,grid,dp);

    }
};