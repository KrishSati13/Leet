class Solution {
public:
    string reverseWords(string s) {
        stack<string> st;;
        for(int i = 0; i<s.length(); i++){
            if(s[i]==' '){
                continue;
            }
            string a = "";
            int j = i;
            while(j<s.length() && s[j]!=' '){
                a+=s[j];
                j++;
            }
            st.push(a);
            i=j;
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
            if(!st.empty()){
                ans += " ";
            }
        }
        return ans;
    }
};