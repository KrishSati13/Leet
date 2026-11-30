class Solution {
public:
    int solve(vector<vector<int>>& grid, int i, int j) {
        if (i >= grid.size() || j >= grid[0].size()) {
            return 1e9;
        }
        if (i == grid.size() - 1 && j == grid[0].size() - 1) {
            return grid[i][j];
        }
        int left = grid[i][j] + solve(grid, i + 1, j);
        int down = grid[i][j] + solve(grid, i, j + 1);
        return min(left, down);
    }
    int solveMem(vector<vector<int>>& grid, int i, int j,
                 vector<vector<int>>& dp) {
        if (i >= grid.size() || j >= grid[0].size()) {
            return 1e9;
        }
        if (i == grid.size() - 1 && j == grid[0].size() - 1) {
            return grid[i][j];
        }
        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        int left = grid[i][j] + solveMem(grid, i + 1, j, dp);
        int down = grid[i][j] + solveMem(grid, i, j + 1, dp);
        return dp[i][j] = min(left, down);
    }
    int solveTab(vector<vector<int>>& grid) {
        int n = grid.size() - 1;
        int m = grid[0].size() - 1;
        vector<vector<int>> dp(n + 2, vector<int>(m + 2, 1e9));
        dp[n][m] = grid[n][m];
        for (int i = n; i >= 0; i--) {
            for (int j = m; j >= 0; j--) {
                if (i == n && j == m)
                    continue;
                int left = grid[i][j] + dp[i + 1][j];
                int down = grid[i][j] + dp[i][j + 1];
                dp[i][j] = min(left, down);
            }
        }
        return dp[0][0];
    }
    int solveTabSo(vector<vector<int>>& grid) {
        int n = grid.size() - 1;
        int m = grid[0].size() - 1;
        vector<int> curr(m + 2, 1e9);
        vector<int> next(m + 2, 1e9);
        curr[m] = grid[n][m];
        for (int i = n; i >= 0; i--) {
            for (int j = m; j >= 0; j--) {
                if (i == n && j == m)
                    continue;
                int left = grid[i][j] + next[j];
                int down = grid[i][j] + curr[j + 1];
                curr[j] = min(left, down);
            }
            next = curr;
        }
        return next[0];
    }
    int minPathSum(vector<vector<int>>& grid) {
        if (grid.size() == 1 && grid[0].size() == 1) {
            return grid[0][0];
        }
        // vector<vector<int>> dp(grid.size(), vector<int>(grid[0].size(), -1));
        // return solveMem(grid, 0, 0, dp);
        return solveTabSo(grid);
    }
};