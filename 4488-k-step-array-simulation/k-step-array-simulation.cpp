class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
            vector<pair<int,int>> st;
            for(int i: nums){
                int updated = i;
                if(!st.empty()){
                    if(i>st.back().first)
                        updated++;
                    if(st.back().first<=i)
                        st.back().second--;
                }
                st.push_back({i,updated});
            }
            for(int i=0; i<nums.size();i++){
                nums[i] = st[i].second;
            }
        }
        return nums;
    }
};