class Solution {
public:
    long long fn(vector<int>& arr,int hourly){
        long long ans = 0;
        for(int i =0;i<arr.size();i++){
            ans += ceil( (double) arr[i] / (double) hourly);
        }
        return ans;
    }
    int max(vector<int>& arr){
        long long ans = INT_MIN;
        for(int i=0;i<arr.size();i++){
            if(ans < arr[i]) ans = arr[i];
        }

        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = max(piles);
        while(low<=high){
            int mid = (low+high)/2;
            long long time = fn(piles,mid);
            if(time <= h){
                high = mid -1;
            }
            else low = mid + 1;
        }

        return low;
    }
};