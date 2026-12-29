class Solution {
public:
    bool dfs(int start, vector<int>& vis, vector<unordered_set<int>>& adj,
             unordered_set<int>& path) {
        vis[start] = 1;
        path.insert(start);
        bool ans = true;
        for (auto i : adj[start]) {
            if (path.count(i)) {
                return false;
            }

            if (!vis[i]) {
                if (!dfs(i, vis, adj, path)) {
                    return false;
                }
            }
        }
        path.erase(start);
        return ans;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<unordered_set<int>> adj(numCourses);

        for (auto i : prerequisites) {
            adj[i[1]].insert(i[0]);
        }

        vector<int> vis(numCourses, 0);

        for (int i = 0; i < numCourses; i++) {
            if (!vis[i]) {
                unordered_set<int> path;
                bool check = dfs(i, vis, adj, path);
                if (!check)
                    return false;
            }
        }
        return true;
    }
};