class NumArray {
public:
    vector<int> pr;
    NumArray(vector<int>& nums) {
        pr.resize(nums.size());
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            pr[i]=sum;
        }
    }
    
    int sumRange(int left, int right) {
        return left==0 ? pr[right] : pr[right]-pr[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */