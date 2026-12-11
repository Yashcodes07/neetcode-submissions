class Solution {
public:
    bool dfs(int node, int parent,
             vector<vector<int>>& adj,
             vector<int>& vis) {

        vis[node] = 1;

        for (int i = 0; i < adj[node].size(); i++) {
            int neighbour = adj[node][i];

            if (!vis[neighbour]) {
                if (dfs(neighbour, node, adj, vis))
                    return true;
            }
            else if (neighbour != parent) {
                return true; // Cycle found
            }
        }

        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {

        // A tree must have exactly n-1 edges
        if (edges.size() != n - 1)
            return false;

        // Build undirected adjacency list
        vector<vector<int>> adj(n);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n, 0);

        // Check for cycle and connectivity
        if (dfs(0, -1, adj, vis))
            return false;

        for (int i = 0; i < n; i++) {
            if (!vis[i])
                return false;
        }

        return true;
    }
};