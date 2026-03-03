class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> dist(m, vector<int>(n, -1));
        queue<pair<int, int>> q; 

        for(int r=0; r<m; r++){
            for(int c=0; c<n; c++){
                if(mat[r][c] == 0){
                    q.push({r, c});
                    dist[r][c] = 0;
                }
            }
        }

        int drow[] = {0, -1, 0, 1};
        int dcol[] = {-1, 0, 1, 0};

        // bfs
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i=0; i<4; i++){
                int nr = r+drow[i];
                int nc = c+dcol[i];
                if(nr>=0 && nr<m && nc>=0 && nc<n && dist[nr][nc]==-1){
                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr, nc});
                }
            }

        }

        return dist;
    }
};