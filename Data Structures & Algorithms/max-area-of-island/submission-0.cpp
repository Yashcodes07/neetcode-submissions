
class Solution {
public:
    bool valid(int i, int j, int m, int n) {
        return i >= 0 && i < m && j >= 0 && j < n;
    }

    int dfs(vector<vector<int>>& grid, int i, int j,
            int m, int n, vector<vector<bool>>& vis) {

        vis[i][j] = 1;

        int area = 1;

        int x[4] = {-1, 1, 0, 0};
        int y[4] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int row = i + x[k];
            int col = j + y[k];

            if (valid(row, col, m, n) &&
                grid[row][col] == 1 &&
                vis[row][col] == 0) {

                area += dfs(grid, row, col, m, n, vis);
            }
        }

        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int maxArea = 0;

        vector<vector<bool>> vis(m, vector<bool>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1 && vis[i][j] == 0) {
                    int area = dfs(grid, i, j, m, n, vis);
                    maxArea = max(maxArea, area);
                }
            }
        }

        return maxArea;
    }
};
