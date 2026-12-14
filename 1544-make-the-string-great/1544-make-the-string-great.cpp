class Solution {
public:
    string makeGood(string s) {
        string ans="";
        stack<int> st;
        for(int i=0;i<s.size();i++){
            if(!st.empty() && ('A' <= s[i] && s[i] <= 'Z') && st.top() == s[i]+32){
                ans.pop_back();
                st.pop();
            }
            else if(!st.empty() && ('a' <= s[i] && s[i] <= 'z') && st.top() == s[i]-32){
                ans.pop_back();
                st.pop();
            }
            else{
                ans+=s[i];
                st.push(s[i]);
            }
        }

        return ans;
    }
};