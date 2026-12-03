class Solution {
  public:
    bool isSafe(int node, int c, vector<vector<int>> &adj, vector<int> &color) {
        for (int nei : adj[node]) {
            if (color[nei] == c) {
                return false;
            }
        }
        return true;
    }

    bool solve(int node, int V, int m, vector<vector<int>> &adj, vector<int> &color) {
        if (node == V) {
            return true;
        }

        for (int c = 1; c <= m; c++) {
            if (isSafe(node, c, adj, color)) {
                color[node] = c;
                if (solve(node + 1, V, m, adj, color)) {
                    return true;
                }
                color[node] = 0;
            }
        }

        return false;
    }

    bool graphColoring(vector<vector<int>> &adj, int m) {
        int V = adj.size();
        vector<int> color(V, 0);
        return solve(0, V, m, adj, color);
    }
};