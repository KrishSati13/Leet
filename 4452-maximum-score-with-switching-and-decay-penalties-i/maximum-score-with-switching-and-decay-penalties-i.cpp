class Solution {
public:
    long long solve(int i, int prev, int k, vector<vector<int>>& events,
                    vector<vector<int>>& cost, vector<int>& decay,
                    vector<vector<vector<long long>>>& dp) {
        if (i == events.size()) {
            return 0;
        }
        if (dp[i][prev][k] != LLONG_MIN) {
            return dp[i][prev][k];
        }
        long long ans = LLONG_MIN;

        for (int j = 0; j < 3; j++) {
            int x = (j == prev) ? k + 1 : 1;
            long long penalty =
                (j == prev) ? 1LL * decay[j] * k : cost[prev][j];
            ans = max(ans, 1LL * events[i][j] - penalty +
                               solve(i + 1, j, x, events, cost, decay, dp));
        }
        return dp[i][prev][k] = ans;
    }
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {
        int n = events.size();
        vector < vector < vector<long long>>> dp(
                              n, vector<vector<long long>>(
                                     3, vector<long long>(n + 1, LLONG_MIN)));
        long long ans = LLONG_MIN;
        for (int k = 0; k < 3; k++) {
            ans =
                max(ans, 1LL * events[0][k] +
                             solve(1, k, 1, events, transitionCost, decay, dp));
        }
        return ans;
    }
};