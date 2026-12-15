class Solution {
public:
    int nextGreater(int n,vector<int>& nums){
        for(int i=(n+1)%nums.size();i<nums.size();i = (i + 1) % nums.size()){
            if(i == n){
                return -1;
            }
            if(nums[n] < nums[i]) return nums[i];

        }
        return -1;
    }
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            ans.push_back(nextGreater(i,nums));
        }
        return ans;
    }
};