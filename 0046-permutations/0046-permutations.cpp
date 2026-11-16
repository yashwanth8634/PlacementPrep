class Solution {
public:
    void F(vector<int>& ds,vector<vector<int>> &ans,vector<int>& arr,vector<int> &temp){
        if(ds.size() == arr.size()){
            ans.push_back(ds);
            return;
        }
        for(int i =0;i<arr.size();i++){
            if(temp[i] != 1){
                ds.push_back(arr[i]);
                temp[i]=1;
                F(ds,ans,arr,temp);
                ds.pop_back();
                temp[i]=0;
                
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        vector<int> temp(nums.size());
        F(ds,ans,nums,temp);
        return ans;
    }
};