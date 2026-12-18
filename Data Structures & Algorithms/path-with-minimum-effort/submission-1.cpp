
class Solution {
public:
    bool valid(int i, int j, int n, int m) {
        if (i < 0 || i >= n || j < 0 || j >= m) {
            return false;
        }
        return true;
    }

    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> res(n);
        for (int i = 0; i < n; i++) {
            vector<int> t(m, INT_MAX);
            res[i] = t;
        }

        // {effort, row, col}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        res[0][0] = 0;
        pq.push({0, 0, 0});

        int x[4] = {-1, 1, 0, 0};
        int y[4] = {0, 0, -1, 1};

        while (!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            int dist = p[0];
            int row = p[1];
            int col = p[2];

            if (row == n - 1 && col == m - 1) {
                return dist;
            }

            if (dist > res[row][col]) {
                continue;
            }

            for (int k = 0; k < 4; k++) {
                int r = row + x[k];
                int c = col + y[k];

                if (valid(r, c, n, m)) {
                    int diff = abs(heights[row][col] - heights[r][c]);

                    int newEffort = max(diff,dist);

                    if (newEffort < res[r][c]) {
                        res[r][c] = newEffort;
                        pq.push({newEffort, r, c});
                    }
                }
            }
        }

        return 0;
    }
};
