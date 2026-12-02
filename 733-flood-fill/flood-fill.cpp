class Solution {
public:
    void dfs(vector<vector<int>>& image, int init, int color, int sr, int sc) {
        image[sr][sc] = color;

        static constexpr int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        for(auto &d : dir) {
            int nr = sr + d[0];
            int nc = sc + d[1];
            if(nr >= 0 && nr < image.size() && nc >= 0 && nc < image[0].size() && image[nr][nc] == init)
            dfs(image, init, color, nr, nc);
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int init = image[sr][sc];
        if(init != color)
        dfs(image, init, color, sr, sc);
        return image;
    }
};