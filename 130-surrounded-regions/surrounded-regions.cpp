class Solution {
private:
    void dfs(int r, int c, vector<vector<char>>& board, vector<vector<bool>>& vis, int drow[], int dcol[]){
        int m = board.size();
        int n = board[0].size();
        vis[r][c] = true;

        for(int i=0; i<4; i++){
            int nr = r+drow[i];
            int nc = c+dcol[i];

            if(nr>=0 && nr<m && nc>=0 && nc<n && board[nr][nc] == 'O' && !vis[nr][nc]){
                dfs(nr, nc, board, vis, drow, dcol);
            }
        }
        return;
    }
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        int drow[] = {0, -1, 0, 1};
        int dcol[] = {-1, 0, 1, 0};

        
        // row check
        for(int i=0; i<m; i++){
            if(board[i][0] == 'O' && !vis[i][0]){
                dfs(i, 0, board, vis, drow, dcol);
            }

            if(board[i][n-1] == 'O' && !vis[i][n-1]){
                dfs(i, n-1, board, vis, drow, dcol);
            }
        }

        // col check
        for(int j=0; j<n; j++){
            if(board[0][j] == 'O' && !vis[0][j]){
                dfs(0, j, board, vis, drow, dcol);
            }

            if(board[m-1][j] == 'O' && !vis[m-1][j]){
                dfs(m-1, j, board, vis, drow, dcol);
            }
        }

        for(int r=0; r<m; r++){
            for(int c=0; c<n; c++){
                if(board[r][c] == 'O' && !vis[r][c]) board[r][c] = 'X';
            }
        }
        
        return;
    }
};