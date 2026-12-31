class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        string s11=s1;
        sort(s11.begin(),s11.end());
        string s22=s2;
        sort(s22.begin(),s22.end());
        if(s11 != s22) return false;
        if(s1 == s2) return true;
        int cnt=0;
        for(int i=0;i<s1.size();i++){
            if(s1[i] != s2[i]) cnt++;
        }

        return cnt==2 ? true:false;
    }
};