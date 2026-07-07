class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int left = 0,right = n-1;

        while(left<=right){
            int middle = (left+right)/2;
            if(target < nums[middle]){
                right=middle-1;
            }
            else if(target > nums[middle]){
                left=middle+1;
            }
            else{
                return middle;
            }

        }

        return -1;
    }
};