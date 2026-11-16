class Solution {
public:
    void F(int ind,vector<int>& ds,vector<int>& nums,vector<vector<int>>& ans){
        if(ind == nums.size()){
            ans.push_back(ds);
            return;
        }
        for(int i=ind;i<nums.size();i++){
            swap(ds[ind],ds[i]);
            F(ind+1,ds,nums,ans);
            swap(ds[ind], ds[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds=nums;
        F(0,ds,nums,ans);
        return ans;
    }
};