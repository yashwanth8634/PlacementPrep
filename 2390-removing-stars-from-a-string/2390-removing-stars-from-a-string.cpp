class Solution {
public:
    string removeStars(string s) {
        stack<int> st;
        string ans = "";
        for(int i=0;i<s.size();i++){
            if(s[i] == '*' && !st.empty()){
                st.pop();
                ans.pop_back();
            }
            else if(s[i]=='*') continue;
            else{
                st.push(s[i]);
                ans+=s[i];
            }
        }

        return ans;
    }
};