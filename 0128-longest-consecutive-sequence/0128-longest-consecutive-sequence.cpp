class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        if(n==1) return 1;

        sort(nums.begin(),nums.end());
        
        int MaxLength=1;
        int CurrLength=0;
        int LastLeast=INT_MIN;

        for(int i=0;i<n;i++){
            if(LastLeast==nums[i]-1){
                LastLeast=nums[i];
                CurrLength++;
            }
            else if(nums[i] != LastLeast){
                LastLeast=nums[i];
                CurrLength=1;
            }
            MaxLength = max(MaxLength,CurrLength);
        }

        return MaxLength;

    }
};