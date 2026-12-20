class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minlength=INT_MAX;
        int sum=0;
        int i=0,j=0;
        while(j<nums.size()){
            sum += nums[j];
            j++;
            while(sum >= target){
                minlength=min(minlength,j-i);
                sum -= nums[i];
                i++;
            }
            
        }

        return minlength == INT_MAX ? 0 : minlength;
    }
};