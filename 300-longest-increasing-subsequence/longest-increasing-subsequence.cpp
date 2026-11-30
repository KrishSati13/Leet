class Solution {
public:
    int solve(int n, vector<int>& nums, int curr, int prev) {
        if (curr == n) {
            return 0;
        }
        int take = 0;
        if (prev == -1 || nums[curr] > nums[prev]) {
            take = 1 + solve(n, nums, curr + 1, curr);
        }
        int notTake = 0 + solve(n, nums, curr + 1, prev);
        return max(take, notTake);
    }
    int solveMem(int n, vector<int>& nums, int curr, int prev,
                 vector<vector<int>>& dp) {
        if (curr == n) {
            return 0;
        }
        if (dp[curr][prev + 1] != -1) {
            return dp[curr][prev + 1];
        }
        int take = 0;
        if (prev == -1 || nums[curr] > nums[prev]) {
            take = 1 + solveMem(n, nums, curr + 1, curr, dp);
        }
        int notTake = 0 + solveMem(n, nums, curr + 1, prev, dp);
        return dp[curr][prev + 1] = max(take, notTake);
    }
    int solveTab(int n, vector<int>& nums) {
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int curr = n - 1; curr >= 0; curr--) {
            for (int prev = curr - 1; prev >= -1; prev--) {
                int take = 0;
                if (prev == -1 || nums[curr] > nums[prev]) {
                    take = 1 + dp[curr + 1][curr + 1];
                }
                int notTake = 0 + dp[curr + 1][prev + 1];
                dp[curr][prev + 1] = max(take, notTake);
            }
        }
        return dp[0][0];
    }
    int solveTabSO(int n, vector<int>& nums) {
        vector<int>currR(n+1,0);
        vector<int>nextR(n+1,0);
        for (int curr = n - 1; curr >= 0; curr--) {
            for (int prev = curr - 1; prev >= -1; prev--) {
                int take = 0;
                if (prev == -1 || nums[curr] > nums[prev]) {
                    take = 1 + nextR[curr + 1];
                }
                int notTake = 0 + nextR[prev + 1];
                currR[prev + 1] = max(take, notTake);
            }
            nextR = currR;
        }
        return nextR[0];
    }
    int getIdx(vector<int>& ans, int x){
        int low = 0;
        int high = ans.size()-1;
        int Ans = ans.size();
        while(low<=high){
            int mid = low + (high-low)/2;
            if(ans[mid] >= x){
                Ans = mid;
                high = mid-1;
            }else if(ans[mid]<x){
                low = mid+1;
            }
        }
        return Ans;
    }
    int solveOptimal(int n, vector<int>& nums){
        vector<int> ans;
        ans.push_back(nums[0]);
        for(int i =1; i<n; i++){
            if(nums[i]>ans.back()){
                ans.push_back(nums[i]);
            }else{
                int index = getIdx(ans,nums[i]);
                if(index!=ans.size())
                    ans[index] = nums[i];
            }
        }
        return ans.size();
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        // vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        // return solveMem(n, nums, 0, -1, dp);
        // return solveTabSO(n, nums);
        return solveOptimal(n,nums);
    }
};