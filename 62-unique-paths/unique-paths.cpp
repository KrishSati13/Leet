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
    int solveMem(int row, int col, int m, int n, vector<vector<int>> &dp) {
        if (row >= m || col >= n) {
            return 0;
        }
        if (row == m - 1 && col == n - 1) {
            return 1;
        }
        if(dp[row][col]!=-1){
            return dp[row][col];
        }
        int left = solveMem(row + 1, col, m, n,dp);
        int down = solveMem(row, col + 1, m, n,dp);
        return dp[row][col]=left + down;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        return solveMem(0, 0, m, n, dp);
    }
};