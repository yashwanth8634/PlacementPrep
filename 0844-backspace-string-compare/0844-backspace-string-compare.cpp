class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<int> st1;
        stack<int> st2;

        for(int i=0;i<s.size();i++){
            if(s[i] == '#' && !st1.empty()) st1.pop();
            else if(s[i] == '#') continue;
            else st1.push(s[i]);
        }

        for(int i=0;i<t.size();i++){

            if(t[i] == '#' && !st2.empty()) st2.pop();
            else if(t[i] == '#') continue;
            else st2.push(t[i]);
        }

        if(st1 == st2) return true;
        else return false;
    }
};