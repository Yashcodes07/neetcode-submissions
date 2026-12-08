
class Solution {
public:
    bool valid(int m, int n, int i, int j) {
        if (i < 0 || i >= m || j < 0 || j >= n) {
            return false;
        }
        return true;
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int perimeter = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1) {

                    perimeter += 4;

                    // Top
                    if (valid(m, n, i - 1, j) &&
                        grid[i - 1][j] == 1)
                        perimeter--;

                    // Down
                    if (valid(m, n, i + 1, j) &&
                        grid[i + 1][j] == 1)
                        perimeter--;

                    // Left
                    if (valid(m, n, i, j - 1) &&
                        grid[i][j - 1] == 1)
                        perimeter--;

                    // Right
                    if (valid(m, n, i, j + 1) &&
                        grid[i][j + 1] == 1)
                        perimeter--;
                }
            }
        }

        return perimeter;
    }
};
