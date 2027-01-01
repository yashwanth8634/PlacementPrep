class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int maxProduct=INT_MIN;
        int n = nums.size();
        for(int i=0;i<n;i++){
            int prd=1;
            for(int j=i;j<n;j++){
                prd *= nums[j];
                maxProduct=max(maxProduct,prd);
            }
           
        }
        return maxProduct; 
    }
};