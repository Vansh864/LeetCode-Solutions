class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<unordered_set<int>> vec;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j <= i; j++) {
                if(isConnected[i][j] == 1) {
                    bool check = false;
                    int k = 0;
                    for(k = 0; k < vec.size(); k++) {
                        unordered_set<int> &s = vec[k];
                        if(s.find(i) != s.end() || s.find(j) != s.end()) {
                            check = true;
                            break;
                        }
                    }
                    if(!check) {
                        vec.push_back({i, j});
                        continue;
                    }
                    check = false;
                    int l;
                    for(l = k + 1; l < vec.size(); l++) {
                        unordered_set<int> &s = vec[l];
                        if(s.find(i) != s.end() || s.find(j) != s.end()) {
                            check = true;
                            break;
                        }
                    }
                    if(check) {
                        vec[k].insert(vec[l].begin(), vec[l].end());
                        vec.erase(vec.begin() + l);
                    } else {
                        vec[k].insert(i);
                        vec[k].insert(j);
                    }
                }
            }
        }
        int temp = 0;
        for(unordered_set<int> &s : vec) {
            temp += s.size();
        }
        return vec.size() + n - temp;
    }
};