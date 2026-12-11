class Solution {
public:
    bool dfs(int node, int target,
             vector<vector<int>>& adj,
             vector<int>& vis) {

        if (node == target)
            return true;

        vis[node] = 1;

        for (int i = 0; i < adj[node].size(); i++) {
            int neighbour = adj[node][i];

            if (!vis[neighbour]) {
                if (dfs(neighbour, target, adj, vis))
                    return true;
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<vector<int>> adj(n + 1);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            vector<int> vis(n + 1, 0);

            // Check if u and v are already connected
            if (dfs(u, v, adj, vis)) {
                return {u, v};
            }

            // If not connected, add the edge
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return {};
    }
};