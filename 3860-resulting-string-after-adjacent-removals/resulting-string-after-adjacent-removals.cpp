class Solution {
public:
    string resultingString(string s) {
        if(s.length()==1){
            return s;
        }
        stack<int> st;
        int i = 0;
        while(i<s.length()){
            if (!st.empty() && (abs(st.top() - s[i]) == 1 || abs(st.top() - s[i]) == 25)) {
                st.pop();
                i++;
            } else {
                st.push(s[i]);
                i++;
            }
        }
        string a = "";
        while(!st.empty()){
            a += st.top();
            st.pop();
        }
        reverse(a.begin(),a.end());
        return a;
    }
};