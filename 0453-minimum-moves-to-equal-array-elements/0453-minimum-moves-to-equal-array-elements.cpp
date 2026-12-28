class Solution {
public:
    int minMoves(vector<int>& nums) {
        int mini = INT_MAX;
        long long ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            mini = min(mini, nums[i]);
        }

        for(int i = 0; i < nums.size(); i++) {
            ans += (long long)nums[i] - mini;
        }

        return ans;
    }
};