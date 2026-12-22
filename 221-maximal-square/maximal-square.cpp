class Solution {
    int solve(int i,int j,auto &matrix,auto &dp){
        if(i >= matrix.size() || j >= matrix[0].size()){
            return 0;
        }

        if(matrix[i][j] == '0'){
            return 0;
        }

        if(dp[i][j] != -1 ){
            return dp[i][j];
        }

        int right = solve(i,j+1,matrix,dp);
        int down = solve(i+1,j,matrix,dp);
        int dia = solve(i+1,j+1,matrix,dp);

        int t = 1 + min({right,down,dia});

        return dp[i][j] = t;
    }
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int maxi = 0;

        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));

        for(int i=0; i<matrix.size(); i++){
            for(int j=0; j<matrix[0].size(); j++){
                if(matrix[i][j] == '1'){
                    maxi = max(maxi,solve(i,j,matrix,dp));
                }
            }
        }

        return maxi*maxi;
    }
};