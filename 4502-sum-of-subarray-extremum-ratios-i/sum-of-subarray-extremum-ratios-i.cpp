class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double total = 0;
        for(int i =0;i<n;i++){
            int mn = nums[i];
            int mx = nums[i];
            for(int j = i;j<n;j++){
                mn = min(mn,nums[j]);
                mx = max(mx,nums[j]);
                total += (double)mx/mn;
            }
        }
        return total;
    }
};