class Solution {
public:
    void dfs(vector<vector<int>>& image, int init, int color, int sr, int sc, vector<vector<int>>& vis) {
        vis[sr][sc] = 1;
        image[sr][sc] = color;
        if(sr != 0 && vis[sr - 1][sc] != 1 && image[sr - 1][sc] == init)
        dfs(image, init, color, sr - 1, sc, vis);
        if(sc != image[0].size() - 1 && vis[sr][sc + 1] != 1 && image[sr][sc + 1] == init)
        dfs(image, init, color, sr, sc + 1, vis);
        if(sr != image.size() - 1 && vis[sr + 1][sc] != 1 && image[sr + 1][sc] == init)
        dfs(image, init, color, sr + 1, sc, vis);
        if(sc != 0 && vis[sr][sc - 1] != 1 && image[sr][sc - 1] == init)
        dfs(image, init, color, sr, sc - 1, vis);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image[0].size();
        int m = image.size();
        int init = image[sr][sc];
        vector<vector<int>> vis(m);
        for(int i = 0; i < m; i++) {
            vector<int> temp(n, 0);
            vis[i] = temp;
        }
        if(init != color)
        dfs(image, init, color, sr, sc, vis);
        return image;
    }
};