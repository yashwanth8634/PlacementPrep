class Solution {
public:
    void F(int i,vector<int> &ds,int s,int sum,vector<int> &arr,int n,vector<vector<int>>& ans){
        if(i == n){
            if(s == sum){
                ans.push_back(ds);
            }
            return;
        }
       
        if(arr[i]+s<=sum){
            ds.push_back(arr[i]);
            s+=arr[i];
            F(i,ds,s,sum,arr,n,ans);
            s-=arr[i];
            ds.pop_back();
        }
        
       
        F(i+1,ds,s,sum,arr,n,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> ans;
        F(0,ds,0,target,candidates,candidates.size(),ans);
        return ans;
    }
};