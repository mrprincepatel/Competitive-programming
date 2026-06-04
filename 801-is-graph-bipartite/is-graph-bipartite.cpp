class Solution {
private:
    bool DFS(int v, int col, int color[], vector<vector<int>>& graph){
        color[v] = col;

        for(auto& nbr : graph[v]){
            if(color[nbr] == -1){
                if(!DFS(nbr, !col, color, graph)) return false;
            }else if(color[nbr] == col){
                return false;
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        int color[v];

        for(int i=0; i<v; i++) color[i] = -1;

        for(int i=0; i<v; i++){
            if(color[i] == -1 && !DFS(i, 0, color, graph)) return false;
        }

        return true;
    }
};