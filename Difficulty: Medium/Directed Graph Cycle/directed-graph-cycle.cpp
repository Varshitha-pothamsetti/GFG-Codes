class Solution {
  public:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& pathVis) {
        vis[node] = 1;
        pathVis[node] = 1;

        for (int next : adj[node]) {
            if (vis[next] == 0) {
                if (dfs(next, adj, vis, pathVis)) {
                    return true;
                }
            } else if (pathVis[next] == 1) {
                return true;
            }
        }

        pathVis[node] = 0;
        return false;
    }

    bool isCyclic(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n, 0);
        vector<int> pathVis(n, 0);

        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                if (dfs(i, adj, vis, pathVis)) {
                    return true;
                }
            }
        }

        return false;
    }
};