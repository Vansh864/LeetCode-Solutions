class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int m = grid.size();
        int n = grid[0].size();
        int temp = 0;
        bool check = false;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] != 0) {
                    check = true;
                    break;
                }
            }
        }
        if(!check) return 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) {
                    temp++;
                    q.push({i, j});
                }
            }
        }

        int ans = 0;
        vector<vector<int>> dir = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        while(!q.empty()) {
            int temp1 = temp;
            temp = 0;
            for(int i = 1; i <= temp1; i++) {
                pair<int, int> p = q.front();
                q.pop();

                for(int j = 0; j < 4; j++) {
                    int r = p.first + dir[j][0];
                    int c = p.second + dir[j][1];

                    if(r >= 0 && r < m && c >= 0 && c < n && grid[r][c] == 1) {
                        q.push({r, c});
                        grid[r][c] = 2;
                        temp++;
                    }
                }
            }
            ans++;
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return ans - 1;
    }
};