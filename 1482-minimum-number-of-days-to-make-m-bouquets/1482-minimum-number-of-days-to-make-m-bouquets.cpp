class Solution {
public:
    bool CheckifBouquetsPossible(vector<int>& v,int day,int m,int k){
        int cnt = 0,no_of_boquets=0;
        for(int i =0 ; i < v.size() ; i++){
            if(v[i] <= day) cnt++;
            else{
                no_of_boquets+=cnt/k;
                cnt=0;
            }
        }
        no_of_boquets+=cnt/k;
        if(no_of_boquets>=m) return true;
        else return false;
    }
    int mini(vector<int>& v){
        int mini = INT_MAX;
        for(int i =0;i<v.size();i++){
            if(mini > v[i]) mini = v[i];
        }

        return mini;
    }
    int maxi(vector<int>& v){
        int maxi = INT_MIN;
        for(int i =0;i<v.size();i++){
            if(maxi < v[i]) maxi = v[i];
        }

        return maxi;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long val = m * 1LL * k * 1LL;
        if(bloomDay.size() < val) return -1;
        int low = mini(bloomDay);
        int high = maxi(bloomDay);
        while(low<=high){
            int mid = (low+high)/2;
            bool isPossible = CheckifBouquetsPossible(bloomDay,mid,m,k);
            if(isPossible == true){
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};