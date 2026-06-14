class Solution {
private:
    bool dfs(int node, vector<int> adj[], vector<int>& vis){
        vis[node] = 1;

        for(auto& nbr : adj[node]){
            if(!vis[nbr]){
                if(!dfs(nbr, adj, vis)) return false;
            }
            else if(vis[nbr] == 1){
                return false;
            }
        }
        vis[node] = 2;
        return true;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> adj[numCourses];
        int sz = prerequisites.size();
        vector<int> vis(numCourses, 0);

        // adjacency list
        for(int i=0; i<sz; i++){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
            // adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i=0; i<numCourses; i++){
            cout<<i<<": ";
            for(auto it : adj[i]){
                cout<<it<<" ";
            }
        cout<<"\n";
        }

        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(!dfs(i, adj, vis)) return false;
            }
        }
        return true;
    }
};