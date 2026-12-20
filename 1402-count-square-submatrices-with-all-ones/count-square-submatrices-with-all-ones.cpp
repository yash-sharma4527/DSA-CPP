class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int count = 0;

        for(int i=0; i<matrix.size(); i++){
            for(int j=0; j<matrix[0].size(); j++){
                if(matrix[i][j]){
                    if(i == 0) count++;
                    else if(j == 0) count++;

                    else {
                        int up = matrix[i-1][j];
                        int left = matrix[i][j-1];
                        int diagonal = matrix[i-1][j-1];

                        matrix[i][j] = 1 + min({up,left,diagonal});

                        count += matrix[i][j];
                    }
                }
            }
        }

        return count;
    }
};