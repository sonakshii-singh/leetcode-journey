class Solution {
public:
    int numEnclaves(vector<vector<int>>& image) {
        int n = image.size();
        int m = image[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 || j == 0 || i == n - 1 || j == m - 1) {
                    if (image[i][j] == 1){
                        vis[i][j] = 1;
                    q.push({i, j});
                    }
                }
            }
        }
        int delr[] = {-1, 0, +1, 0};
        int delc[] = {0, +1, 0, -1};
        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nr = row + delr[i];
                int nc = col + delc[i];
                if (nr >= 0 && nr < n && nc >= 0 && nc < m && !vis[nr][nc] &&
                    image[nr][nc] == 1) {
                    q.push({nr, nc});
                    vis[nr][nc] = 1;
                }
            }
        }
        int cnt=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(vis[i][j]==0 && image[i][j]==1) cnt++;
            }
        }
        return cnt;
    }
};