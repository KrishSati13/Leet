class Solution {
public:
    int solve(vector<vector<int>>& grid, int i, int j){
        if(i>=grid.size() || j>=grid[0].size()){
            return 1e9;
        }
        if(i==grid.size()-1 && j==grid[0].size()-1){
            return grid[i][j];
        }
        int left = grid[i][j] + solve(grid,i+1,j);
        int down = grid[i][j] + solve(grid,i,j+1);
        return min(left,down);
        
    }
    int solveMem(vector<vector<int>>& grid, int i, int j, vector<vector<int>> &dp){
        if(i>=grid.size() || j>=grid[0].size()){
            return 1e9;
        }
        if(i==grid.size()-1 && j==grid[0].size()-1){
            return grid[i][j];
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int left = grid[i][j] + solveMem(grid,i+1,j,dp);
        int down = grid[i][j] + solveMem(grid,i,j+1,dp);
        return dp[i][j]=min(left,down);
        
    }
    int minPathSum(vector<vector<int>>& grid) {
        if(grid.size()==1 && grid[0].size()==1){
            return grid[0][0];
        }
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),-1));
        return solveMem(grid,0,0,dp);
    }
};