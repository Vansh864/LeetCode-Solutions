class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> ans(m, vector<int>(n,-1));
        vector<vector<int>> dir = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
        queue<pair<pair<int, int>, int>> q;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(mat[i][j] == 0) {
                    q.push({{i, j}, 0});
                    ans[i][j] = 0;
                }
            }
        }

        while(!q.empty()) {
            auto p = q.front();
            q.pop();

            for(auto i : dir) {
                int nr = p.first.first + i[0];
                int nc = p.first.second + i[1];

                if(nr < 0 || nr >= m || nc < 0 || nc >= n || ans[nr][nc] != -1) continue;

                ans[nr][nc] = p.second + 1;
                q.push({{nr, nc}, p.second + 1});
            }
        }

        return ans;
    }
};