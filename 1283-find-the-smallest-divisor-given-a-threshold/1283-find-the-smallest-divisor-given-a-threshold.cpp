class Solution {
public:
    bool checkDivisor(vector<int> &v,int div,int t){
        int ans = 0;
        for(int i = 0;i<v.size();i++){
            ans += ceil( (double) v[i] / (double) div);
        }
        if(ans <= t) return true;
        else return false;
    }
    int maxi(vector<int> &v){
        int maxi = INT_MIN;
        for(int i =0;i<v.size();i++){
            if(maxi < v[i]) maxi = v[i];
        }
        return maxi;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = maxi(nums);
        while(low<=high){
            int mid = (low+high)/2;
            int isPossible = checkDivisor(nums,mid,threshold);
            if(isPossible == true) high = mid -1;
            else low = mid+1;
        }

        return low;
    }
};