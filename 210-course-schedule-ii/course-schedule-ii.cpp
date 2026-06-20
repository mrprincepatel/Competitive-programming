class Solution {
private:
    bool dfs(int node, vector<int> adj[], vector<int>& vis, stack<int>& st){
        // 1 means path visited, current path we are visiting
        vis[node] = 1;

        for(auto& nbr : adj[node]){
            if(!vis[nbr]){
                if(!dfs(nbr, adj, vis, st)) return false;
            }else if(vis[nbr] == 1){
                return false;
            }
        }
        st.push(node);
        // 2 means node visited, no need to visit it again.
        vis[node] = 2;
        return true;
    }

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> adj[numCourses];
        int sz = prerequisites.size();
        stack<int> st;
        vector<int> vis(numCourses, 0);
        // adjacency list
        for(int i=0; i<sz; i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(!dfs(i, adj, vis, st)) return {};
            }
        }

        vector<int> res;
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        
        return res;
    }
};