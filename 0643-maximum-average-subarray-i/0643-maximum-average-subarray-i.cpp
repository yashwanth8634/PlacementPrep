class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i=0,j=0;
        double maxi=-DBL_MAX,sum=0;
        while(j<nums.size()){
            sum += nums[j];
            if(j-i+1 == k){
                maxi=max(maxi,sum/k);
                sum -= nums[i];
                i++;
            }
            j++;
        }

        return maxi;
    }
};