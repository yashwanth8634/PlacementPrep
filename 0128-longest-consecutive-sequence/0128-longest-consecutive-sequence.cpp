class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        if(n==1) return 1;

        sort(nums.begin(),nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        n = nums.size();
        int MaxLength = 1;
        int CurrLength=1;
        for(int i=1;i<n;i++){
            
            if(nums[i-1]+1 == nums[i]){
                CurrLength++;
                MaxLength = max(MaxLength,CurrLength);
            }
            else{
               CurrLength=1;
            }
        }

        return MaxLength;

    }
};