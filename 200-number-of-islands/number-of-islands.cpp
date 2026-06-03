class Solution {
private:
    void BFS(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& vis){
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> q; //i, j indices
        int dirR[4] = {0, -1, 0, 1};
        int dirC[4] = {-1, 0, 1, 0};

        q.push({i,j});
        vis[i][j] = true;

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i=0; i<4; i++){
                int nr = r + dirR[i];
                int nc = c + dirC[i];
                if(nr>=0 && nr<m && nc>=0 && nc<n && !vis[nr][nc] && grid[nr][nc]=='1'){
                    q.push({nr, nc});
                    vis[nr][nc] = true;
                }
            }
        }
        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool> (n, false)); // visited array
        int cntIslands = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cntIslands+=1;
                    BFS(i, j, grid, vis);
                }
            }
        }

        // for(auto& it: vis){
        //     for(auto c : it){
        //         cout<<c<<" ";
        //     }
        //     cout<<'\n';
        // }

        return cntIslands;
    }
};