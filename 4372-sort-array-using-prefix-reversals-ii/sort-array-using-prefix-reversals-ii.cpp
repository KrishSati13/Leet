class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();
        vector<int> target = nums;
        sort(target.begin(), target.end());
        map<vector<int>, int> dist;
        queue<vector<int>> q;
        dist[nums] = 0;
        q.push(nums);

        while (!q.empty()) {
            vector<int> curr = q.front();
            q.pop();

            for (int i = 0; i < pre.size(); i++) {
                vector<int> nxt = curr;
                reverse(nxt.begin(), nxt.begin() + pre[i]);
                int nd = dist[curr] + cost[i];
                if(dist.count(target) && nd>=dist[target]) continue;
                if(!dist.count(nxt) || nd<dist[nxt]){
                    dist[nxt] = nd;
                    q.push(nxt);
                }
            }
        }
        return dist.count(target)?dist[target]:-1;
    }
};