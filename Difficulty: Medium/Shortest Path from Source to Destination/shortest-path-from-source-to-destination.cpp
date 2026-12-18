class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int n = adj.size();
        const long long INF = 1e18;
        vector<long long> dist(n + 1, INF);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            long long d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (d > dist[u]) continue;

            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int w = edge[1];
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INF) return {-1};

        vector<int> path;
        int curr = src;
        path.push_back(curr);

        while (curr != dest) {
            int nextNode = n + 1;
            for (auto &edge : adj[curr - 1]) {
                int v = edge[0];
                int w = edge[1];
                if (w + dist[v] == dist[curr] && v < nextNode) {
                    nextNode = v;
                }
            }
            curr = nextNode;
            path.push_back(curr);
        }

        return path;
    }
};