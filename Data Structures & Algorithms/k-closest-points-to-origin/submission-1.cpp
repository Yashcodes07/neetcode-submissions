class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();

        priority_queue<pair<double, int>> pq;
        vector<double> dist;

        for (int i = 0; i < n; i++) {
            int x = points[i][0];
            int y = points[i][1];

            dist.push_back(sqrt(x*x + y*y));
        }

        for (int i = 0; i < n; i++) {
            pq.push({dist[i], i});

            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<vector<int>> ans;

        while (!pq.empty()) {
            int idx = pq.top().second;
            ans.push_back(points[idx]);
            pq.pop();
        }

        return ans;
    }
};