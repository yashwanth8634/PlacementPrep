class Solution {
public:
    void F(int ind,vector<int> &ds,set<vector<int>> &ans,vector<int> &arr){
        if(ind >= arr.size()){
            ans.insert(ds);
            return;
        }

       ds.push_back(arr[ind]);
       F(ind+1,ds,ans,arr);
       ds.pop_back();
       F(ind+1,ds,ans,arr);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> ans;
        vector<int> ds;
        sort(nums.begin(),nums.end());
        F(0,ds,ans,nums);
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};