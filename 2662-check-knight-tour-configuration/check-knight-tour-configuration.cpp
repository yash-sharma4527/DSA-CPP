class Solution {
    bool solve(int i,int j,int val,auto &grid){
        if(i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0){
            return false;
        }

        if(grid[i][j] != val){
            return false;
        }

        int n = grid.size();

        if(val == n*n - 1){
            return true;
        }

        bool op1 = solve(i-1,j-2,val+1,grid);
        bool op2 = solve(i-2,j-1,val+1,grid);
        bool op3 = solve(i-1,j+2,val+1,grid);
        bool op4 = solve(i-2,j+1,val+1,grid);
        bool op5 = solve(i+1,j-2,val+1,grid);
        bool op6 = solve(i+2,j-1,val+1,grid);
        bool op7 = solve(i+1,j+2,val+1,grid);
        bool op8 = solve(i+2,j+1,val+1,grid);

        return op1 || op2 || op3 || op4 || op5 || op6 || op7 || op8;
    }
public:
    bool checkValidGrid(vector<vector<int>>& grid) {
        
        return solve(0,0,0,grid);

    }
};