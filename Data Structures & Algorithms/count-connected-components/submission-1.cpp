class Solution {
public:
void dfs(int node, vector<vector<int>>& adj,
         vector<int>& vis) {
    vis[node] = 1;

    for (int i = 0; i < adj[node].size(); i++) {
        int neighbour = adj[node][i];

        if (!vis[neighbour]) {
            dfs(neighbour, adj, vis);
        }
    }
}
    int countComponents(int n, vector<vector<int>>& edges) {
       vector<vector<int>> adj(n);
       for(int i = 0; i<edges.size() ;i++){
        int src = edges[i][0];
        int dest = edges[i][1];
        adj[src].push_back(dest);
        adj[dest].push_back(src);
       }
       int component = 0;
       vector<int> vis(n, 0);
       for(int i = 0; i<n ;i++){
        if(vis[i]==0){
            dfs(i,adj,vis);
            component++;
        }
       }
       return component;
    }
};
