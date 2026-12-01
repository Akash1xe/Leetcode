class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        // If start or end is blocked, no path exists
        if (grid[0][0] != 0 || grid[n-1][n-1] != 0) 
            return -1;

        // Distance matrix initialized with a large number
        vector<vector<int>> dist(n, vector<int>(n, 1e9));
        dist[0][0] = 1;  // Starting cell distance = 1

        // BFS queue -> {distance, {row, col}}
        queue<pair<int, pair<int,int>>> q;
        q.push({1, {0, 0}});

        // 8 possible directions
        int dr[8] = {-1, -1, -1, 0, 1, 1, 1, 0};
        int dc[8] = {-1, 0, 1, 1, 1, 0, -1, -1};

        while (!q.empty()) {
            auto it = q.front();
            q.pop();

            int dis = it.first;
            int r = it.second.first;
            int c = it.second.second;

            // If we reached bottom-right cell → return distance
            if (r == n-1 && c == n-1)
                return dis;

            // Explore all 8 directions
            for (int i = 0; i < 8; i++) {
                int newr = r + dr[i];
                int newc = c + dc[i];

                // Check bounds + free cell + shorter path found
                if (newr >= 0 && newr < n && newc >= 0 && newc < n &&
                    grid[newr][newc] == 0 && dis + 1 < dist[newr][newc]) {

                    dist[newr][newc] = dis + 1;
                    q.push({dis + 1, {newr, newc}});
                }
            }
        }

        return -1; // No path found
    }
};

// INSTUTION IN COPY 