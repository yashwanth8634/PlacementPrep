class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.size() == k) return "0";
        string ans="";
        for(int i=0;i<num.size();i++){
            while(!ans.empty() && ans.back() > num[i] && k != 0){
                ans.pop_back();
                k--;
            }
            ans.push_back(num[i]);
        
        }
        
        while(k != 0){
            ans.pop_back();
            k--;
        }
        while(!ans.empty() && ans[0] == '0'){
            ans.erase(ans.begin());
        }
        if(ans.empty()) return "0";
        return ans;
    }
};