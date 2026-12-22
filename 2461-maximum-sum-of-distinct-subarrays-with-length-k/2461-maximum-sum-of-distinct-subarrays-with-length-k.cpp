class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int i=0,j=0;
        long long sum=0;
        long long maxsum=0;
        while(j<nums.size()){
            mp[nums[j]]++;
            sum+=nums[j];
            if(j-i+1 == k){
                if(mp.size() == k){
                    maxsum=max(maxsum,sum);
                }
                mp[nums[i]]--;
                if(mp[nums[i]]==0){
                    mp.erase(nums[i]);
                }
                sum-=nums[i];
                i++;
            }
            j++;
        }

        return maxsum;
    }
};