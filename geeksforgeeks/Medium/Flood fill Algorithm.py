class Solution {
public:

    void dfs(vector<vector<int>>& ans, int sr, int sc,
             int color, int originalColor) {

        int m = ans.size();
        int n = ans[0].size();

        vector<int> dx = {1, -1, 0, 0};
        vector<int> dy = {0, 0, 1, -1};

        ans[sr][sc] = color;

        for(int i = 0; i < 4; i++) {

            int nr = sr + dx[i];
            int nc = sc + dy[i];

            if(nr >= 0 && nr < m &&
               nc >= 0 && nc < n &&
               ans[nr][nc] == originalColor) {

                dfs(ans, nr, nc, color, originalColor);
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int newColor) {

        int originalColor = image[sr][sc];

        if(originalColor == newColor)
            return image;

        dfs(image, sr, sc, newColor, originalColor);

        return image;
    }
};