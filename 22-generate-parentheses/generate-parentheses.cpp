class Solution {
public:
    void backtrack(string currString, int open, int close,int n, vector<string> &result){
        if(currString.length()==2*n){
            result.push_back(currString);
            return;
        }
        if(open<n){
            backtrack(currString+"(",open+1,close,n,result);
        }
        if(close<open){
            backtrack(currString+")",open,close+1,n,result);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        backtrack("",0,0,n,result);
        return result;
    }
};