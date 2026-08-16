class Solution {
public:
    bool isSafe(vector<string>& board, int& row, int col, int n){
        //horizaltal & vertical
        for(int j = 0; j < n; j++){
            if(board[row][j] == 'Q'){
                return false;
            }
            if(board[j][col] == 'Q'){
                return false;
            }
        }

        //left
        for(int i = row, j = col; i >= 0 && j >= 0; i--, j--){
             if(board[i][j] == 'Q'){
                 return false;
                 }
        }

        //right
        for(int i = row, j = col; i >= 0 && j < n; i--, j++){
            if(board[i][j] == 'Q') return false;
        }

        return true;

    }

    void find(vector<string>& board, vector<vector<string>>& ans, int row){
       if(row == board.size()){
        ans.push_back(board);
        return;
       }

        for(int i = 0; i < board.size(); i++){
            if(isSafe(board,row,i,board.size())){
                board[row][i] = 'Q';
                find(board,ans,row+1);
                board[row][i] = '.';
            }
        }

    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        find(board,ans,0);
        return ans;

    }
};