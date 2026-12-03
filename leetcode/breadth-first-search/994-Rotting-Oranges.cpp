class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;

        int m = grid.size();
        int n = grid[0].size();

        int rotten = 0;
        int fresh = 0;

        for (int i = 0; i<m; i++) {

            for (int j = 0; j<n; j++) {

                if (grid[i][j] == 2) {
                    q.push({i,j});
                    rotten++;
                }
                else if (grid[i][j]==1) fresh++;
            }
        }
        if (!fresh) return 0;
        if (!rotten) return -1;
        

        vector<pair<int, int>>dirs = {{1,0}, {-1, 0}, {0,1}, {0, -1}};

        int mins = 0;

        while(!q.empty()) {

            int size = q.size();
            while(size--){
                auto [x,y] = q.front();
                q.pop();

                for (auto [dx, dy] : dirs) {

                    int i = x+dx;
                    int j=  y+dy;

                    if (i>=0 && i<m && j>=0 && j<n && grid[i][j] == 1) {

                        grid[i][j] = 2;
                        fresh--;
                        rotten++;
                        q.push({i,j});
                    }
                }
            }
            mins++;
        }

        if (fresh==0) return mins-1;  
        return -1;
    }
};