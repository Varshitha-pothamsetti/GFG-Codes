class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        int V = adj.size();
        vector<int> color(V, -1);

        for (int start = 0; start < V; start++) {
            if (color[start] != -1) continue;

            queue<int> q;
            q.push(start);
            color[start] = 0;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (color[v] == -1) {
                        color[v] = 1 - color[u];
                        q.push(v);
                    } else if (color[v] == color[u]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};