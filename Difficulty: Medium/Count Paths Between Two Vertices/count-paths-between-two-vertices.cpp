class Solution {
  private:
    const int MOD = 1e9 + 7;

    int dfs(int node, int dest, vector<vector<int>> &adj, vector<int> &dp) {
        if (node == dest) return 1;
        if (dp[node] != -1) return dp[node];

        long long paths = 0;
        for (int next : adj[node]) {
            paths = (paths + dfs(next, dest, adj, dp)) % MOD;
        }

        return dp[node] = paths;
    }

  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        int n = adj.size();
        vector<int> dp(n, -1);
        return dfs(u, v, adj, dp);
    }
};