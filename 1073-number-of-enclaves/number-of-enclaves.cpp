class Solution {
private:
    void dfs(int r, int c, vector<vector<int>>& grid, vector<vector<bool>>& vis, int drow[], int dcol[]){
        int m = grid.size();
        int n = grid[0].size();
        vis[r][c] = true;

        for(int i=0; i<4; i++){
            int nr = r+drow[i];
            int nc = c+dcol[i];

            if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc] == 1 && !vis[nr][nc]){
                dfs(nr, nc, grid, vis, drow, dcol);
            }
        }
        return;
    }
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        int drow[] = {0, -1, 0, 1};
        int dcol[] = {-1, 0, 1, 0};

        
        // row check
        for(int i=0; i<m; i++){
            if(grid[i][0] == 1 && !vis[i][0]){
                dfs(i, 0, grid, vis, drow, dcol);
            }

            if(grid[i][n-1] == 1 && !vis[i][n-1]){
                dfs(i, n-1, grid, vis, drow, dcol);
            }
        }

        // col check
        for(int j=0; j<n; j++){
            if(grid[0][j] == 1 && !vis[0][j]){
                dfs(0, j, grid, vis, drow, dcol);
            }

            if(grid[m-1][j] == 1 && !vis[m-1][j]){
                dfs(m-1, j, grid, vis, drow, dcol);
            }
        }

        int cntLands = 0;
        for(int r=0; r<m; r++){
            for(int c=0; c<n; c++){
                if(grid[r][c] == 1 && !vis[r][c]) cntLands++;
            }
        }

        return cntLands;
    }
};