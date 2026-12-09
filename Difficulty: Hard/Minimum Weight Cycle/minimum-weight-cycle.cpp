class Solution {
  public:
    int getShortestPath(int src, int dst, int n, vector<vector<vector<int>>>& adj) {
        vector<int> dist(n, 1e9);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto top = pq.top();
            pq.pop();

            int d = top.first;
            int u = top.second;

            if (d > dist[u]) {
                continue;
            }

            for (auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if ((u == src && v == dst) || (u == dst && v == src)) {
                    continue;
                }

                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist[dst];
    }

    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int n = adj.size();
        int minCycle = 1e9;

        for (int u = 0; u < n; u++) {
            for (auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if (u < v) {
                    int pathDist = getShortestPath(u, v, n, adj);
                    if (pathDist != 1e9) {
                        minCycle = min(minCycle, pathDist + w);
                    }
                }
            }
        }

        return minCycle;
    }
};