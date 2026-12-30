class Solution {
public:

    void dfs(int i, int j,
             vector<vector<bool>>& vis,
             vector<vector<char>>& grid) {

        vis[i][j] = true;

        int m = grid.size();
        int n = grid[0].size();

        if (i+1 < m && !vis[i+1][j] && grid[i+1][j] == '1') {
            dfs(i+1, j, vis, grid);
        }

        if (i-1 >= 0 && !vis[i-1][j] && grid[i-1][j] == '1') {
            dfs(i-1, j, vis, grid);
        }

        if (j+1 < n && !vis[i][j+1] && grid[i][j+1] == '1') {
            dfs(i, j+1, vis, grid);
        }

        if (j-1 >= 0 && !vis[i][j-1] && grid[i][j-1] == '1') {
            dfs(i, j-1, vis, grid);
        }
    }

    int numIslands(vector<vector<char>>& grid) {

        if (grid.empty() || grid[0].empty()) return 0;

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == '1' && !vis[i][j]) {
                    ans++;
                    dfs(i, j, vis, grid);
                }
            }
        }

        return ans;
    }
};