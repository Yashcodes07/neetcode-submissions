class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};
    bool valid(int r , int c , int m , int n){
        if(r < 0 || r >=m || c <0 || c>=n){
            return false;
        }
        return true;
    }

    void dfs(vector<vector<int>>& heights, int r, int c,
             vector<vector<bool>>& vis) {

        vis[r][c] = true;

        int m = heights.size();
        int n = heights[0].size();

        for (int k = 0; k < 4; k++) {
            int nr = r + x[k];
            int nc = c + y[k];

            if (valid(nr , nc , m ,n) &&
                !vis[nr][nc] &&
                heights[nr][nc] >= heights[r][c]) {

                dfs(heights, nr, nc, vis);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));

        // Pacific: left and top boundaries
        for (int i = 0; i < m; i++) {
            dfs(heights, i, 0, pac);
        }

        for (int j = 0; j < n; j++) {
            dfs(heights, 0, j, pac);
        }

        // Atlantic: right and bottom boundaries
        for (int i = 0; i < m; i++) {
            dfs(heights, i, n - 1, atl);
        }

        for (int j = 0; j < n; j++) {
            dfs(heights, m - 1, j, atl);
        }

        vector<vector<int>> ans;

        // Find cells that can reach both oceans
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (pac[i][j] && atl[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};