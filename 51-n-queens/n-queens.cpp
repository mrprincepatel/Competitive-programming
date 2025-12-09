class Solution {
private:
    bool isSafe(vector<string>& board, int row, int col){
        // row
        for(int r=row; r>=0; r--){
            if(board[r][col] == 'Q') return false;
        }

        // col
        for(int c=col; c>=0; c--){
            if(board[row][c] == 'Q') return false;
        }

        // upper diagonal
        for(int r=row, c=col; r>=0 && c>=0; r--, c--){
            if(board[r][c] == 'Q') return false;
        }

        // lower diagonal
        for(int r=row, c=col; r<board.size() && c>=0; r++, c--){
            if(board[r][c] == 'Q') return false;
        }

        return true;
    }

    void solveQueenPos(vector<vector<string>>& ans, vector<string>& board, int col){
        if(col >= board.size()){
            ans.push_back(board);
            return;
        }

        for(int r=0; r<board.size(); r++){
            if(isSafe(board, r, col)){
                board[r][col] = 'Q';
                solveQueenPos(ans, board, col+1);
                board[r][col] = '.';
            }
        }

        return;
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> chessBoard(n, string(n,'.'));
        solveQueenPos(ans, chessBoard, 0);

        return ans;
    }
};