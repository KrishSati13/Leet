class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int maxi = 0;
        int ans = nums[0];
        int i= 0;
        int j=0;
        while(i<nums.size()){
            while (j < nums.size() && nums[j] == nums[i]) {
                j++;
            }
            int count = j - i;
            if (count > maxi) {
                maxi = count;
                ans = nums[i];
            }
            i = j;
        }
        return ans;
    }
};