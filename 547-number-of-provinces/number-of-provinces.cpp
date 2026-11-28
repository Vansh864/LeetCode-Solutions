class Solution {
public:
    void dfs(vector<vector<int>>& isConnected, vector<bool>& vis, int num) {
        int n = isConnected.size();
        for(int i = 0; i < n; i++) {
            if(isConnected[num][i] && !vis[i]) {
                vis[i] = true;
                dfs(isConnected, vis, i);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int ans = 0;
        vector<bool> vis(n, false);
        for(int i = 0; i < n ; i++) {
            if(!vis[i]) {
                vis[i] = true;
                ans++;
                dfs(isConnected, vis, i);
            }
        }
        return ans;
    }
};