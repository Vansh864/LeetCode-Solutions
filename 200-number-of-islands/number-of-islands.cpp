class Solution {
public:
    void dfs(vector<vector<char>>& grid, int a, int b) {
        int m = grid.size();
        int n = grid[0].size();

        if(a != 0 && grid[a - 1][b] == '1') {
            grid[a - 1][b] = '0';
            dfs(grid, a - 1, b);
        }
        if(b != n - 1 && grid[a][b + 1] == '1') {
            grid[a][b + 1] = '0';
            dfs(grid, a, b + 1);
        }
        if(a != m - 1 && grid[a + 1][b] == '1') {
            grid[a + 1][b] = '0';
            dfs(grid, a + 1, b);
        }
        if(b != 0 && grid[a][b - 1] == '1') {
            grid[a][b - 1] = '0';
            dfs(grid, a, b - 1);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1') {
                    ans++;
                    grid[i][j] = '0';
                    dfs(grid, i, j);
                }
            }
        }

        return ans;
    }
};