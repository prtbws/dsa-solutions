class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        //bfs

        vector<vector<int>>vis(m, vector<int>(n,0)); 

        queue<pair<int, int>>q;

        int ans = 0;

        for (int i = 0; i < m; i++) {
            if (grid[i][0] == 1 && !vis[i][0]) {
                q.push({i, 0});
                vis[i][0] = 1;
            }

            if (grid[i][n-1] == 1 && !vis[i][n-1]) {
                q.push({i, n-1});
                vis[i][n-1] = 1;
            }
        }

        for (int j = 0; j < n; j++) {
            if (grid[0][j] == 1 && !vis[0][j]) {
                q.push({0, j});
                vis[0][j] = 1;
            }

            if (grid[m-1][j] == 1 && !vis[m-1][j]) {
                q.push({m-1, j});
                vis[m-1][j] = 1;
            }
        }

        vector<pair<int, int>>dirs = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while(!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (auto [dx, dy] : dirs) {

                int i = x+dx;
                int j = y+dy;

                if (i>=0 && i<m && j>=0 && j<n && vis[i][j]==0 && grid[i][j] == 1) {

                    vis[i][j] = 1;
                    q.push({i, j});
                }
            }
        }

        for (int i = 0; i<m; i++) {
            for (int j = 0; j<n; j++) {
                if (grid[i][j]==1 && vis[i][j] ==0) ans++;
            }
        }

        return ans;
    }
};