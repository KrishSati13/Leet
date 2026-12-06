class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        int dr[4] = {-1,0,1,0}, dc[4] = {0,1,0,-1};
        vector<vector<bool>> vis(m,vector<bool>(n));
        queue<pair<int,int>>q;
        q.push({target[0],target[1]});
        vis[target[0]][target[1]] = 1;
        int step = 1;
        
        while(!q.empty()){
            int len = q.size();
            while(len--){
                auto[r,c] = q.front();
                q.pop();
                for(int d = 0;d<4;d++){
                    if(grid[r][c] & (1<<d)){
                        int newr = r + dr[d], newc = c + dc[d];
                        if(newr <0 || newr>=m || newc<0 || newc>= n)
                            return step;
                        if(!vis[newr][newc]){
                            vis[newr][newc] = true;
                            q.push({newr,newc});
                        }
                    }
                }
            }
            step++;
        }
        return -1;
    }
};