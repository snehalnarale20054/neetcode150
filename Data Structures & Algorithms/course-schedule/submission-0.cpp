
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
            vector<vector<int>> adj(numCourses);

                    // Build adjacency list
                            for (auto &p : prerequisites) {
                                        int a = p[0];
                                                    int b = p[1];

                                                                adj[b].push_back(a);
                                                                        }

                                                                                vector<int> visited(numCourses, 0);

                                                                                        // DFS function
                                                                                                function<bool(int)> dfs = [&](int node) {
                                                                                                            if (visited[node] == 1) return false; // Cycle found

                                                                                                                        if (visited[node] == 2) return true;  // Already completed

                                                                                                                                    visited[node] = 1; // Currently visiting

                                                                                                                                                for (int neighbor : adj[node]) {
                                                                                                                                                                if (!dfs(neighbor)) {
                                                                                                                                                                                    return false;
                                                                                                                                                                                                    }
                                                                                                                                                                                                                }

                                                                                                                                                                                                                            visited[node] = 2; // Completely visited
                                                                                                                                                                                                                                        return true;
                                                                                                                                                                                                                                                };

                                                                                                                                                                                                                                                        // Check every course
                                                                                                                                                                                                                                                                for (int i = 0; i < numCourses; i++) {
                                                                                                                                                                                                                                                                            if (visited[i] == 0) {
                                                                                                                                                                                                                                                                                            if (!dfs(i)) {
                                                                                                                                                                                                                                                                                                                return false;
                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                            return true;
                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                };
                                                                                                                                                                                                                                                                                                                                                                