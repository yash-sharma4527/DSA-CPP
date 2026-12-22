class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int maxi = 0;

        vector<vector<int>> dp(m,vector<int>(n));

        for(int i=0; i <m; i++){
            for(int j=0; j<n; j++){
                if(i == 0 || j == 0){
                    if(matrix[i][j] == '1'){
                        dp[i][j] = 1;
                        maxi = max(maxi,1);
                    }
                    continue;
                }

                if(matrix[i][j] == '1'){
                    int up = dp[i-1][j] ;
                    int left = dp[i][j-1] ;
                    int dia = dp[i-1][j-1] ;

                    int t = 1 + min({up,left,dia});

                    maxi = max(t,maxi);

                    dp[i][j] = t;
                }
             
            }
        }

        return maxi*maxi;
    }
};