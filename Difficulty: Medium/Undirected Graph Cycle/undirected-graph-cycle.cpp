class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n, 0);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                queue<pair<int, int>> q;
                q.push({i, -1});
                vis[i] = 1;

                while (!q.empty()) {
                    int node = q.front().first;
                    int parent = q.front().second;
                    q.pop();

                    for (int x : adj[node]) {
                        if (!vis[x]) {
                            vis[x] = 1;
                            q.push({x, node});
                        }
                        else if (x != parent) {
                            return true;
                        }
                    }
                }
            }
        }

        return false;
    }
};
