class Solution {
private:

public:
    bool isValid(int i, int j, vector<vector<int>>& grid, int m, int n) {
        if (i >= 0 && j >= 0 && i < m && j < n && grid[i][j] == 1) {
            return true;
        }
        return false;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<pair<int, int>, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    q.push({{i, j}, 0});
                }
            }
        }

        int ans = 0;

        while (!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            q.pop();
            ans = max(ans, t);

            // down
            if (isValid(r + 1, c, grid, m, n)) {
                q.push({{r + 1, c}, t + 1});
                grid[r + 1][c] = 2;
            }

            // up
            if (isValid(r - 1, c, grid, m, n)) {
                q.push({{r - 1, c}, t + 1});
                grid[r - 1][c] = 2;
            }

            // left
            if (isValid(r, c - 1, grid, m, n)) {
                q.push({{r, c - 1}, t + 1});
                grid[r][c - 1] = 2;
            }
            // right
            if (isValid(r, c + 1, grid, m, n)) {
                q.push({{r, c + 1}, t + 1});
                grid[r][c + 1] = 2;
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return ans;
    }
};