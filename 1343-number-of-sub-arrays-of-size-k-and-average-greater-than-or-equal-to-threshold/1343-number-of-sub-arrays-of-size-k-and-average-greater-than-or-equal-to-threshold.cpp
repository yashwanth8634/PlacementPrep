class Solution {
public:
    int numOfSubarrays(vector<int>& nums, int k, int threshold) {
        int i=0,j=0,sum=0,cnt=0;
        while(j<nums.size()){
            sum += nums[j];
            if(j-i+1 == k){
                if((sum/k) >= threshold) cnt++;
                sum -= nums[i];
                i++;
            }
            j++;
        }

        return cnt;
    }
};