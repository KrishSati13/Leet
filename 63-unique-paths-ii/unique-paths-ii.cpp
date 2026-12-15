class Solution {
public:
    int solve(int row, int col, int m, int n,
              vector<vector<int>>& obstacleGrid) {
        if (row >= m || col >= n || obstacleGrid[row][col] == 1) {
            return 0;
        }
        if (row == m - 1 && col == n - 1) {
            return 1;
        }
        int left = solve(row + 1, col, m, n, obstacleGrid);
        int down = solve(row, col + 1, m, n, obstacleGrid);
        return left + down;
    }
    int solveMem(int row, int col, int m, int n,
                 vector<vector<int>>& obstacleGrid, vector<vector<int>>& dp) {
        if (row >= m || col >= n || obstacleGrid[row][col] == 1) {
            return 0;
        }
        if (row == m - 1 && col == n - 1) {
            return 1;
        }
        if(dp[row][col]!=-1){
            return dp[row][col];
        }
        int left = solveMem(row + 1, col, m, n, obstacleGrid,dp);
        int down = solveMem(row, col + 1, m, n, obstacleGrid,dp);
        return dp[row][col]=left + down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        vector<vector<int>> dp(obstacleGrid.size() + 1,
                               vector<int>(obstacleGrid[0].size(), -1));
        return solveMem(0, 0, obstacleGrid.size(), obstacleGrid[0].size(),
                        obstacleGrid, dp);
    }
};