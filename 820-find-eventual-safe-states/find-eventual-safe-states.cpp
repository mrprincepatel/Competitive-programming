class Solution {
private:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& res){
        // 1 means path visited, current path we are visiting
        vis[node] = 1;

        for(auto& nbr : adj[node]){
            if(!vis[nbr]){
                if(!dfs(nbr, adj, vis, res)) return false;
            }else if(vis[nbr] == 1){
                return false;
            }
        }
        res.push_back(node);
        // 2 means node visited, no need to visit it again.
        vis[node] = 2;
        return true;
    }
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int sz = graph.size();
        vector<int> vis(sz, 0);
        vector<int> res;

        // Check for terminal nodes as there are no outgoing edges
        for(int i=0; i<sz; i++){
            if(graph[i].size() == 0){
                vis[i] = 3;
            }
        }
        
        for(int i=0; i<sz; i++){
            if(vis[i] == 3) res.push_back(i);
            if(!vis[i]){
                dfs(i, graph, vis, res);
            }
        }
        
        sort(res.begin(), res.end());
        return res;
    }
};