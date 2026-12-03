class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        

        int m = image.size();
        int n = image[0].size();

        queue<pair<int, int>>q;

        q.push({sr, sc});

        int prevColor = image[sr][sc];

        if (color == prevColor) return image;
        
        image[sr][sc] = color;

        vector<pair<int, int>> dirs = {{-1, 0}, {1,0}, {0,-1}, {0,1}};

        while(!q.empty()) {

            auto [x, y] = q.front();
            q.pop();

            for (auto [dx, dy] : dirs) {
                int i = x+dx;
                int j=  y+dy;

                if(i>=0 && i<m && j>=0 && j<n && image[i][j]==prevColor) {

                    q.push({i,j});
                    image[i][j] = color;
                }
            }
        }

        return image;
    }
};