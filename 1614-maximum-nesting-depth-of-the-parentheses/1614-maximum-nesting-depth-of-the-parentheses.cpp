class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int cnt=0;
        int maxcnt=0;
        for(int i=0;i<s.size();i++){
            if(s[i] == '(') {
                st.push(s[i]);
                cnt++;
                maxcnt=max(maxcnt,cnt);
            }
            else if(s[i] == ')'){
               if(!st.empty()){
                st.pop();
                cnt--;
                maxcnt=max(maxcnt,cnt);
               }
            }
        }
        return maxcnt;
    }
};