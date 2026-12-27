class Solution {
  public:
    void dfs(int src , vector<vector<int>>& adj , vector<int>& vis , vector<int>& ans){
        
        vis[src] = 1 ;
        ans.push_back(src);
        
        
        for(auto it : adj[src]){
            if(!vis[it]){
                dfs(it,adj,vis,ans);
            }
        }
    }
    
    vector<int> dfs(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int>vis(n,0);
        vector<int>ans;
        dfs(0,adj,vis,ans);
        return ans;
        
    }
};