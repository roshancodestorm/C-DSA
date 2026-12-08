class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();

        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        // First pass: Calculate next state
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int live = 0;

                // Count live neighbors
                for (int k = 0; k < 8; k++) {
                    int x = i + dx[k];
                    int y = j + dy[k];

                    if (x >= 0 && x < m && y >= 0 && y < n) {
                        live += board[x][y] & 1;
                    }
                }

                // Store next state in second bit
                if (board[i][j] == 1) {
                    if (live == 2 || live == 3)
                        board[i][j] |= 2;
                }
                else {
                    if (live == 3)
                        board[i][j] |= 2;
                }
            }
        }

        // Second pass: Update board
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                board[i][j] >>= 1;
            }
        }
    }
};
