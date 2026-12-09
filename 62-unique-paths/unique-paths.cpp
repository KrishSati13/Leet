class Solution {
public:
    int solve(int row, int col, int m, int n) {
        if (row >= m || col >= n) {
            return 0;
        }
        if (row == m - 1 && col == n - 1) {
            return 1;
        }
        int left = solve(row + 1, col, m, n);
        int down = solve(row, col + 1, m, n);
        return left + down;
    }
    int solveMem(int row, int col, int m, int n, vector<vector<int>>& dp) {
        if (row >= m || col >= n) {
            return 0;
        }
        if (row == m - 1 && col == n - 1) {
            return 1;
        }
        if (dp[row][col] != -1) {
            return dp[row][col];
        }
        int left = solveMem(row + 1, col, m, n, dp);
        int down = solveMem(row, col + 1, m, n, dp);
        return dp[row][col] = left + down;
    }
    int solveTab(int m, int n) {
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        // base case analyze
        dp[m - 1][n - 1] = 1;
        for (int row = m - 1; row >= 0; row--) {
            for (int col = n - 1; col >= 0; col--) {
                // base case analyze
                if (row == m - 1 && col == n - 1) {
                    continue;
                }
                int left = dp[row + 1][col];
                int down = dp[row][col + 1];
                dp[row][col] = left + down;
            }
        }
        return dp[0][0];
    }
    int solveTabSO(int m, int n) {
        vector<int> curr(n + 1, 0);
        vector<int> next(n + 1, 0);
        // base case analyze
        curr[n - 1] = 1;
        for (int row = m - 1; row >= 0; row--) {
            for (int col = n - 1; col >= 0; col--) {
                // base case analyze
                if (row == m - 1 && col == n - 1) {
                    continue;
                }
                int left = next[col];
                int down = curr[col + 1];
                curr[col] = left + down;
            }
            next = curr;
        }
        return next[0];
    }
    int uniquePaths(int m, int n) {
        // vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        // return solveMem(0, 0, m, n, dp);
        return solveTabSO(m, n);
    }
};