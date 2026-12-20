
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        int fresh = 0;
        int minutes = 0;

        // Step 1: Add all rotten fruits to queue
        // Count all fresh fruits
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        // Four possible directions
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        // Step 2: BFS
        while(!q.empty() && fresh > 0) {

            int size = q.size();

            for(int i = 0; i < size; i++) {

                auto [x, y] = q.front();
                q.pop();

                // Check all four directions
                for(int d = 0; d < 4; d++) {

                    int nx = x + dx[d];
                    int ny = y + dy[d];

                    // Check boundaries and fresh fruit
                    if(nx >= 0 && nx < m &&
                       ny >= 0 && ny < n &&
                       grid[nx][ny] == 1) {

                        grid[nx][ny] = 2;
                        fresh--;

                        q.push({nx, ny});
                    }
                }
            }

            minutes++;
        }

        // Step 3: Check remaining fresh fruits
        if(fresh > 0) {
            return -1;
        }

        return minutes;
    }
};

