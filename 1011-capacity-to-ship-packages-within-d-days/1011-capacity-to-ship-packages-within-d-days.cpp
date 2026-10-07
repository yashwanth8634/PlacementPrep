class Solution {
public:
    int ReqDays(vector<int> v,int capcity){
        int days = 1; int w = 0;
        for(int i =0;i<v.size();i++){
            if( w + v[i] > capcity){
                days++;
                w = v[i];
            }
            else{
                w = w + v[i];
            }
            
        }
        return days;
    }
    int maxi(vector<int>& a){
        int maxi = INT_MIN;
        for(int i=0;i<a.size();i++){
            if(a[i] > maxi) maxi = a[i];
        }
        return maxi;
    }
    int sumi(vector<int>& a){
        int sumi = 0;
        for(int i=0;i<a.size();i++){
            sumi+=a[i];
        }
        return sumi;
    }
    int shipWithinDays(vector<int>& v, int maxdays) {
        int low = maxi(v);
        int high = sumi(v);
        while(low<=high){
            int mid = (low+high)/2;
            int reqDays = ReqDays(v,mid);
            if(reqDays > maxdays) low = mid + 1;
            else high = mid -1;
        }

        return low;
       
    }
        

    
};