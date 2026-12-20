class Solution {
    bool solve(int i,int j,int idx,string &word,auto &board){
        if(i >= board.size() || j >= board[0].size() || i < 0 || j < 0){
            return false;
        }

        if(board[i][j] != word[idx]){
            return false;
        }

        if(board[i][j] == '\0'){
            return false;
        }

        if(idx+1 == word.size()){
            return true;
        }

        char org = board[i][j];
        board[i][j] = '\0';

        bool up = solve(i+1,j,idx+1,word,board);
        bool down = solve(i-1,j,idx+1,word,board);
        bool left = solve(i,j-1,idx+1,word,board);
        bool right = solve(i,j+1,idx+1,word,board);

        board[i][j] = org;

        return up || down || left || right;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == word[0]){
                    if(solve(i,j,0,word,board)){
                        return true;
                    }
                }
            }
        }

        return false;
    }
};