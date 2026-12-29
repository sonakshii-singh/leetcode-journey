class Solution {
private:
    void dfs(int row, int col, vector<vector<int>>& vis,
         vector<vector<char>>& board) {
    int n = board.size();
    int m = board[0].size();
    vis[row][col] = 1;
    int delr[] = {-1, 0, 1, 0};
    int delc[] = {0, 1, 0, -1};
    for (int i = 0; i < 4; i++) {
        int nr = row + delr[i];
        int nc = col + delc[i];
        if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
            !vis[nr][nc] && board[nr][nc] == 'O') {
            dfs(nr, nc, vis, board);
        }
    }
}

public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                    if (board[i][j] == 'O' && !vis[i][j]) {
                        dfs(i, j, vis, board);
                    }
                }
            }
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(!vis[i][j] && board[i][j]=='O')
                   board[i][j]='X';
            }
        }
    }
};