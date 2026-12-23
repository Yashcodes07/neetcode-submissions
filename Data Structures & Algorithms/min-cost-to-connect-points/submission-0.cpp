class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int i ;
        int n = points.size();

        vector<int> dist(n, INT_MAX);
        vector<bool> vis(n, false);

        vector<vector<pair<int,int>>> a(n);
         priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        dist[0] = 0;
        pq.push({0, 0});

        int totalCost = 0;

        while (!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            int cost = p.first;
            int node = p.second;

            if (vis[node]) continue;

            vis[node] = true;
            totalCost += cost;

            for (int i = 0; i < n; i++) {
                if (!vis[i]) {
                    int x1 = points[node][0];
                    int y1 = points[node][1];

                    int x2 = points[i][0];
                    int y2 = points[i][1];

                    int weight = abs(x1 - x2) + abs(y1 - y2);

                    if (weight < dist[i]) {
                        dist[i] = weight;
                        pq.push({weight, i});
                    }
                }
            }
        }

        return totalCost;
    }
};
