class Solution {
    bool isPlaced(int i,int j,auto &board){

        for(int k=0; k<board.size(); k++){
            if(board[i][k] == 'Q'){ 
                return false;
            }
        }

        for(int k=0; k<board.size(); k++){
            if(board[k][j] == 'Q'){
                return false;
            }
        }

        //upper left diagonal

        for(int p=i-1,q=j-1; p>=0 && q>=0; p--,q--){
            if(board[p][q] == 'Q'){
                return false;
            }
        }

        //upper right diagonal

        for(int p=i-1,q=j+1; p>=0 && q<board.size(); p--,q++){
            if(board[p][q] == 'Q'){ 
                return false;
            }
        }

        return true;
    }

    void solve(int row,int &count,auto &board){
        if(row == board.size()){
            count++;
            return;
        }

        for(int i=0; i<board.size(); i++){
            if(isPlaced(row,i,board)){
                board[row][i] = 'Q';
                solve(row+1,count,board);
                board[row][i] = '-';
            }
        }
    }
public:
    int totalNQueens(int n) {
        int count = 0;

        vector<string> board(n,string(n,'-'));

        solve(0,count,board);

        return count;
    }
};