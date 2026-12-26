
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {

        // A tree with n nodes must have exactly n-1 edges
        if (edges.size() != n - 1) {
            return false;
        }

        vector<vector<int>> adj(n);

        // Build adjacency list
        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        // DFS function
        function<bool(int, int)> dfs = [&](int node, int parent) {

            visited[node] = true;

            for (int neighbour : adj[node]) {

                if (neighbour == parent) {
                    continue;
                }

                if (visited[neighbour]) {
                    return false;
                }

                if (!dfs(neighbour, node)) {
                    return false;
                }
            }

            return true;
        };

        // Check for cycle
        if (!dfs(0, -1)) {
            return false;
        }

        // Check connectivity
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                return false;
            }
        }

        return true;
    }
};
