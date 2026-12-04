class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        
        int m = mat.size();
        int n = mat[0].size();

        queue<pair<int, int>>q;
        vector<vector<int>>ans(m, vector<int>(n, -1));

        for (int i = 0; i<m; i++) {
            for (int j= 0; j<n; j++) {
                if (mat[i][j]==0) {
                    ans[i][j] = 0;
                    q.push({i,j});
                }
            }
        }
        vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0,-1}, {0,1}};

        while(!q.empty()) {

            auto [x,y] = q.front();
            q.pop();

            for (auto [dx, dy] : dirs) {
                int i = x+dx;
                int j = y+dy;

                if (i>=0 && i<m && j>=0 && j<n && ans[i][j]==-1) {

                    ans[i][j] = ans[x][y]+1;
                    q.push({i,j});
                }
            }
        }
        return ans;
    }
};