class Solution {
public:

    void dfs(vector<vector<char>>& board,int sr , int sc){
        board[sr][sc] = 'A';

        vector <int> dx = {1,-1,0,0};
        vector <int> dy = {0,0,1,-1};

        for(int i = 0 ; i < 4 ; i++){
            int nr = sr + dx[i];
            int ny = sc + dy[i];

            if(nr >= 0 && nr < board.size() && ny >= 0 && ny < board[0].size() && board[nr][ny] == 'X'){
                dfs(board,nr,ny);
            }
        }
    }


    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        int ans = 0 ;

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(board[i][j] == 'X'){
                    ans++;
                    dfs(board,i,j);
                }
            }
        }

        return ans ;
    }
};