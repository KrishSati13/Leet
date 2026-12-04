class Solution {
public:
    int solveTabSO(int n, vector<int>& nums) {
        vector<int> currR(n + 1, 0);
        vector<int> nextR(n + 1, 0);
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
    int getIdx(vector<int>& ans, int x) {
        int low = 0;
        int high = ans.size() - 1;
        int Ans = ans.size();
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (ans[mid] >= x) {
                Ans = mid;
                high = mid - 1;
            } else if (ans[mid] < x) {
                low = mid + 1;
            }
        }
        return Ans;
    }

    int solveOptimal(int n, vector<int>& nums) {
        if (n == 0) return 0;
        vector<int> ans;
        ans.push_back(nums[0]);
        for (int i = 1; i < n; i++) {
            if (nums[i] > ans.back()) {
                ans.push_back(nums[i]);
            } else {
                int index = getIdx(ans, nums[i]);
                if (index != ans.size())
                    ans[index] = nums[i];
            }
        }
        return ans.size();
    }

    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(), [](auto& a, auto& b) {
            return a[0] == b[0] ? a[1] > b[1] : a[0] < b[0];
        });
        vector<int> heights;
        for (auto& i : envelopes) heights.push_back(i[1]);
        return solveOptimal(heights.size(), heights);
    }
};