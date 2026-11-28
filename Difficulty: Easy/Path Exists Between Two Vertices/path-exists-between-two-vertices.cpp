class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        if (u == v) return true;

        int n = adj.size();
        vector<bool> vis(n, false);
        queue<int> q;

        vis[u] = true;
        q.push(u);

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            for (int next : adj[curr]) {
                if (next == v) return true;
                if (!vis[next]) {
                    vis[next] = true;
                    q.push(next);
                }
            }
        }

        return false;
    }
};