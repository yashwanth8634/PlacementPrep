class Solution {
public:
    int nextGreater(int n,vector<int>& nums){
        for(int i=n+1;i<nums.size();i++){
            if(nums[n] < nums[i]){
                return nums[i];
            }
        }
        return -1;
    }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i] == nums2[j]){
                    ans.push_back(nextGreater(j,nums2));
                }
            }
        }

        return ans;
    }
};