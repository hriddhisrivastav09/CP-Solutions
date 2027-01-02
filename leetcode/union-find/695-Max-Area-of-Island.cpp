class Solution {
public:

    int dfs(vector<vector<int>>& grid , int sr , int sc){
        if(sr < 0 || sr >= grid.size() || sc < 0 || sc >= grid[0].size()){
            return 0 ;
        }

        if(grid[sr][sc] != 1){
            return 0 ;
        }

        grid[sr][sc] = -1 ;

        return 1 + dfs(grid,sr+1,sc) + dfs(grid,sr-1,sc) + dfs(grid,sr,sc+1) + dfs(grid,sr, sc-1);
    }


    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int area = 0 ; 
        int ans = 0 ;

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j] == 1){
                    area = dfs(grid,i,j);
                }
                ans = max(ans,area);
            }
        }

        return ans ;
    }
};