class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int NoOfSubarrays = 0;
        for(int i=0;i<n;i++){
            int Sum =0;
            for(int j=i;j<n;j++){
                Sum=Sum+nums[j];
                if(Sum == k) NoOfSubarrays++;
            }
        }

        return NoOfSubarrays;
    }
};