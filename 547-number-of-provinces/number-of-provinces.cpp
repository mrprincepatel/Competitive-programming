class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<list<int>> adj(n);
        int prov = 0;

        for(int u=0; u<n; u++){
            for(int v=0; v<n && u!=v; v++){
                if(isConnected[u][v]){
                    adj[u].push_back(v);
                    adj[v].push_back(u);
                }
            }
        }

        queue<int> q;
        vector<bool> vis(n, false);

        for(int i=0; i<n; i++){
            if(vis[i]) continue;

            prov++;
            // BFS
            q.push(i);
            vis[i] = true;
                
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(auto& nbr : adj[node]){
                    if(!vis[nbr]){
                        q.push(nbr);
                        vis[nbr] = true;
                    }
                }
            }
        }

        return prov;
    }
};