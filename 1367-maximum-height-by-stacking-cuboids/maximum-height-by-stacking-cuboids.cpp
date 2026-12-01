class Solution {
public:
    bool check(vector<int> &base, vector<int> &newB){
        if(newB[0]<=base[0] && newB[1]<=base[1] && newB[2]<=base[2]  ){
            return true;
        }else{
            return false;
        }
    }
    int solveTab(int n, vector<vector<int>>& cuboids) {
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int curr = n - 1; curr >= 0; curr--) {
            for (int prev = curr - 1; prev >= -1; prev--) {
                int take = 0;
                if (prev == -1 || check(cuboids[curr] , cuboids[prev])) {
                    take = cuboids[curr][2] + dp[curr + 1][curr + 1];
                }
                int notTake = 0 + dp[curr + 1][prev + 1];
                dp[curr][prev + 1] = max(take, notTake);
            }
        }
        return dp[0][0];
    }
    int maxHeight(vector<vector<int>>& cuboids) {
        for(auto &a : cuboids){
            sort(a.begin(),a.end());
        }
        sort(cuboids.begin(),cuboids.end());
        return solveTab(cuboids.size(),cuboids);
    }
};