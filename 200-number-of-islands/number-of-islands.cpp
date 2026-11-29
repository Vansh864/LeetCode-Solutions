class Solution {
public:
    void dfs(vector<unordered_set<int>>& adjL, vector<int>& vis, int num) {
        for (int i : adjL[num]) {
            if (!vis[i]) {
                vis[i] = 1;
                dfs(adjL, vis, i);
            }
        }
    }

    int noOfConnectedComponents(vector<unordered_set<int>>& adjL, int n) {
        vector<int> vis(n, 0);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vis[i] = 1;
                ans++;
                dfs(adjL, vis, i);
            }
        }
        return ans;
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int k = 0;
        int temp = 0;
        vector<unordered_set<int>> adjL(m * n);
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1') {
                    if (i != 0 && grid[i - 1][j] == '1') {
                        adjL[k].insert(k - n);
                        adjL[k - n].insert(k);
                    }
                    if (j != n - 1 && grid[i][j + 1] == '1') {
                        adjL[k].insert(k + 1);
                        adjL[k + 1].insert(k);
                    }
                    if (i != m - 1 && grid[i + 1][j] == '1') {
                        adjL[k].insert(k + n);
                        adjL[k + n].insert(k);
                    }
                    if (j != 0 && grid[i][j - 1] == '1') {
                        adjL[k].insert(k - 1);
                        adjL[k - 1].insert(k);
                    }
                }
                k++;
                if (grid[i][j] == '0')
                    temp++;
            }
        }

        return noOfConnectedComponents(adjL, m * n) - temp;
    }
};