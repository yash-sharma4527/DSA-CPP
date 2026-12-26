class Solution {
    int invPyramid(auto grid){
        int m = grid.size();
        int n = grid[0].size();

        int count = 0;

        for(int i=1; i<m; i++){
            for(int j=1; j<n-1; j++){
                if(grid[i][j] && grid[i-1][j]){
                    int ld = grid[i-1][j-1];
                    int rd = grid[i-1][j+1];

                    grid[i][j] = min(ld,rd) + 1;

                    count += grid[i][j] - 1;
                }
            }
        }

        return count;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int result = invPyramid(grid);

        int m = grid.size();
        int n = grid[0].size();

        //invert the matrix

        int i = 0, j = m -1;

        while(i<j){
            for(int k=0; k<n; k++){
                swap(grid[i][k],grid[j][k]);
            }
            i++;
            j--;
        }

        result += invPyramid(grid);

        return result;
    }
};