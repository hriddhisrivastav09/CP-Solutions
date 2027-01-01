class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j});
                }
            }
        }

        int curr = q.size();
        int ans = 0;

        while(!q.empty()) {

            int curr = q.size() ;
            bool changed = false ;

            while(curr--){
            int p = q.front().first;
            int g = q.front().second;

            q.pop();

            if(p + 1 < m && grid[p + 1][g] == 1) {
                grid[p + 1][g] = 2;
                q.push({p + 1, g});
                changed = true ;
            }

            if(p - 1 >= 0 && grid[p - 1][g] == 1) {
                grid[p - 1][g] = 2;
                q.push({p - 1, g});
                changed = true ;
            }

            if(g + 1 < n && grid[p][g + 1] == 1) {
                grid[p][g + 1] = 2;
                q.push({p, g + 1});
                changed = true ;
            }

            if(g - 1 >= 0 && grid[p][g - 1] == 1) {
                grid[p][g - 1] = 2;
                q.push({p, g - 1});
                changed = true ;
            }
            
            }

            if(changed)ans++;

            
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    return -1;
                }
            }
        }

        return ans;
    }
};