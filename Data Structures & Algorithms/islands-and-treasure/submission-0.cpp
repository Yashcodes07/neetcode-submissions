
class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int i, int j, int m, int n) {
        return i >= 0 && i < m && j >= 0 && j < n;
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;

        // Insert all treasure chests into the queue
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        // Multi-source BFS
        while (!q.empty()) {
            int s = q.size();

            while (s--) {
                pair<int, int> p = q.front();
                q.pop();

                int r = p.first;
                int c = p.second;

                for (int k = 0; k < 4; k++) {
                    int row = r + x[k];
                    int col = c + y[k];

                    if (valid(row, col, m, n) &&
                        grid[row][col] == INT_MAX) {

                        grid[row][col] = grid[r][c] + 1;

                        q.push({row, col});
                    }
                }
            }
        }
    }
};
