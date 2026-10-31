class Solution {
public:
    vector<vector<int>> f(int i,vector<int>& ds,vector<int>& v,int s,int k,vector<vector<int>>& ans){
        if (s > k) return ans;
        if(i >= v.size()){
            if(s == k){
                ans.push_back({ds});
            }
            return ans;
        }

        ds.push_back(v[i]);
        s += v[i];
        f(i,ds,v,s,k,ans);   //picking
        ds.pop_back();
        s -= v[i];
        f(i+1,ds,v,s,k,ans); //not pick

        return ans;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> ans;
        return f(0,ds,candidates,0,target,ans);
    }
};