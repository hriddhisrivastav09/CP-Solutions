class Solution {
  public:
  
    void dfs(int src , vector<bool>&vis, vector<vector<int>>& adj){
        vis[src] = true ;
        
        for(auto it : adj[src]){
            if(!vis[it]){
                dfs(it,vis,adj);
            }
        }
    }
  
    int countConnected(int V, vector<vector<int>>& edges) {
        vector<vector<int>> adj(V);

        for (auto &e : edges) {
            int u = e[0], v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        int cnt = 0 ;
        vector<bool>vis(V,false);
        
        for (int i = 0; i < V; i++) {
                if (!vis[i]) {
                    cnt++;
                    dfs(i, vis, adj);
            }
        }
        
        return cnt ;
        
        
    }
};