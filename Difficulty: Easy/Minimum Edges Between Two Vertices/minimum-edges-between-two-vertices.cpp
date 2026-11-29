class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;

        dist[u] = 0;
        q.push(u);

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (node == v) {
                return dist[v];
            }

            for (int next : adj[node]) {
                if (dist[next] == -1) {
                    dist[next] = dist[node] + 1;
                    q.push(next);
                }
            }
        }

        return -1;
    }
};