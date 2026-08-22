class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int left = 0,right = n-1;
        int pos;
        while(left<=right){
            int mid = (left+right)/2;
            pos = mid;
            if(nums[mid] == target) return mid;
            else if ( nums[mid] > target){
                right = mid -1;
            }
            else{
                left = mid+1;
            }
        }
        if(nums[pos] < target) return pos+1;
        else return pos;
    }
};