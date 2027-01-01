class Solution {
    bool rcCheck(int r,int c,auto &board){
        unordered_set<char> s;

        for(int i=0; i<9; i++){
            if(board[r][i] == '.') continue;

            if(s.count(board[r][i])){
                return false;
            }

            s.insert(board[r][i]);
        }

        s.clear();

        for(int i=0; i<9; i++){
            if(board[i][c] == '.') continue;

            if(s.count(board[i][c])){
                return false;
            }

            s.insert(board[i][c]);
        }

        return true;
    }

    bool subBox(int r,int c, auto &board){
         int p = r/3;
         int q = c/3;

         unordered_set<char> s;

         for(int i=p*3; i<p*3+3; i++){
            for(int j=q*3; j<q*3+3; j++){
                if(board[i][j] == '.') continue;

                if(s.count(board[i][j])) return false;

                s.insert(board[i][j]);
            }
         }

         return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for(int i=0; i<9; i++){
            if(!rcCheck(i,i,board)) return false;
        }

        for(int i=0; i<9; i+=3){
            for(int j=0; j<9; j+=3){
                if(!subBox(i,j,board)) return false;
            }
        }

        return true;
    }
};