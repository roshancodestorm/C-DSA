
class Solution {
public:
    int m, n;
    vector<vector<int>> pacific, atlantic;

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    void dfs(int r, int c, vector<vector<int>>& vis,
             vector<vector<int>>& heights) {

        vis[r][c] = 1;

        for (int k = 0; k < 4; k++) {
            int nr = r + dx[k];
            int nc = c + dy[k];

            if (nr < 0 || nc < 0 || nr >= m || nc >= n)
                continue;

            if (vis[nr][nc])
                continue;

            if (heights[nr][nc] >= heights[r][c]) {
                dfs(nr, nc, vis, heights);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        m = heights.size();
        n = heights[0].size();

        pacific.assign(m, vector<int>(n, 0));
        atlantic.assign(m, vector<int>(n, 0));

        // Pacific: Top and Left boundaries
        // Atlantic: Bottom and Right boundaries

        for (int i = 0; i < m; i++) {
            dfs(i, 0, pacific, heights);
            dfs(i, n - 1, atlantic, heights);
        }

        for (int j = 0; j < n; j++) {
            dfs(0, j, pacific, heights);
            dfs(m - 1, j, atlantic, heights);
        }

        vector<vector<int>> result;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (pacific[i][j] && atlantic[i][j]) {
                    result.push_back({i, j});
                }
            }
        }

        return result;
    }
};
