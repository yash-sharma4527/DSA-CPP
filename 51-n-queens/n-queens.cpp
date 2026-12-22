class Solution {
    bool isPlace(int i,int j,auto &board){

        //for row
        for(int k=0; k<board.size(); k++){
            if(board[i][k] == 'Q'){
                return false;
            }
        }

        //for column
        for(int k=0; k<board.size(); k++){
            if(board[k][j] == 'Q'){
                return false;
            }
        }

        //upper left diagonal
        for(int p = i-1 , q = j-1 ; p >= 0 && q >= 0 ; p--,q--){
            if(board[p][q] == 'Q'){
                return false;
            }
        }

        //upper right diagonal

        for(int p = i-1 , q = j+1 ; p >= 0 && q <board.size() ; p--,q++){
            if(board[p][q] == 'Q'){
                return false;
            }
        }

        return true;
    }
    void solve(int row,int n,auto &board,auto &ans){
        if(row == n){
            ans.push_back(board);
            return;
        }

        for(int i = 0; i<n; i++){
            if(isPlace(row,i,board)){
                board[row][i] = 'Q';
                solve(row+1,n,board,ans);
                board[row][i] = '.';
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;

        vector<string> board(n,string(n,'.'));

        solve(0,n,board,ans);

        return ans;
    }
};