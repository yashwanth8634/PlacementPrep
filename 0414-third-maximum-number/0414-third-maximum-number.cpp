class Solution {
public:
    int thirdMax(vector<int>& arr) {
        long long maxi = LLONG_MIN;
        long long smax = LLONG_MIN;
        long long tmax = LLONG_MIN;

        for(int i = 0; i < arr.size(); i++) {

            if(arr[i] > maxi) {
                tmax = smax;
                smax = maxi;
                maxi = arr[i];
            }
            else if(arr[i] < maxi && arr[i] > smax) {
                tmax = smax;
                smax = arr[i];
            }
            else if(arr[i] < smax && arr[i] > tmax) {
                tmax = arr[i];
            }
        }

        return tmax == LLONG_MIN ? maxi : tmax;
    }
};