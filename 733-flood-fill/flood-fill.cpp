class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        queue<pair<int, int>> q;

        int originalPix = image[sr][sc];
        q.push({sr, sc});
        vis[sr][sc] = 1;
        image[sr][sc] = color;

        // dummy
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, -1, 0, 1};

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i=0; i<4; i++){
                int r = row+drow[i];
                int c = col+dcol[i];
                if(r >= 0 && r <m && c >= 0 && c < n && image[r][c] == originalPix && vis[r][c] != 1){
                    q.push({r, c});
                    image[r][c] = color;
                    vis[r][c] = 1;
                }
            }
        }

        return image;
    }
};