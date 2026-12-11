class Solution {
public:
    void convert(vector<vector<char>>& board, char ch, vector<vector<int>>& dir, int r, int c) {
        char check = board[r][c];
        board[r][c] = ch;

        for(auto& k : dir) {
            int nr = r + k[0];
            int nc = c + k[1];

            if(nr >= 0 && nr < board.size() && nc >= 0 && nc < board[0].size() && board[nr][nc] == check) 
            convert(board, ch, dir, nr, nc);
        }
    }

    void convertBoundary(vector<vector<char>>& board, char c, char check, vector<vector<int>>& dir) {
        
            for(int j = 0; j < board[0].size(); j++) {
                if(board[0][j] == check) {
                    convert(board, c, dir, 0, j);
                }
            }
            for(int j = 0; j < board[0].size(); j++) {
                if(board[board.size() - 1][j] == check) {
                    convert(board, c, dir, board.size() - 1, j);
                }
            }
            for(int j = 0; j < board.size(); j++) {
                if(board[j][0] == check) {
                    convert(board, c, dir, j, 0);
                }
            }
            for(int j = 0; j < board.size(); j++) {
                if(board[j][board[0].size() - 1] == check) {
                    convert(board, c, dir, j, board[0].size() - 1);
                }
            }
        
    }

    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        convertBoundary(board, 'A', 'O', dir);

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(board[i][j] == 'O') {
                    convert(board, 'X', dir, i, j);
                }
            }
        }

        convertBoundary(board, 'O', 'A', dir);
    }
};