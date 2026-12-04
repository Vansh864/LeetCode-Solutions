class Solution {
public:
    bool isBoundary(int r, int c, int m, int n) {
        if(r == 0 || c == 0 || r == m - 1 || c == n - 1) return true;
        return false;
    }

    bool bfs(vector<vector<int>>& grid, int r, int c, int& count, vector<vector<int>> &dir) {
        grid[r][c] = 0;
        count++;
        bool ans = isBoundary(r, c, grid.size(), grid[0].size());

        for(int i = 0; i < 4; i++) {
            int nr = r + dir[i][0];
            int nc = c + dir[i][1];
            if(nr >= 0 && nc >= 0 && nr < grid.size() && nc < grid[0].size() && grid[nr][nc] == 1) {
                bool check = bfs(grid, nr, nc, count, dir);
                ans = ans || check;
            }
        }

        return ans;
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;
        vector<vector<int>> dir = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    int count = 0;
                    if(!bfs(grid, i, j, count, dir))
                    ans += count;
                }
            }
        }
        return ans;
    }
};