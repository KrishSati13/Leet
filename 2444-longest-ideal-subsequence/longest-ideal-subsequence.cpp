class Solution {
public:
    int solveTabSO(string& s, int k) {
        int n = s.length();
        vector<int> currR(27, 0);
        vector<int> nextR(27, 0);

        for (int curr = n - 1; curr >= 0; curr--) {
            int currChar = s[curr] - 'a';
            for (int prevChar = 25; prevChar >= -1; prevChar--) {
                int take = 0;
                if (prevChar == -1 || abs(currChar - prevChar) <= k) {
                    take = 1 + nextR[currChar + 1];
                }
                int notTake = 0 + nextR[prevChar + 1];
                currR[prevChar + 1] = max(take, notTake);
            }
            nextR = currR;
        }
        return nextR[0];
    }
    int longestIdealString(string s, int k) {
        return solveTabSO(s, k);
    }
};