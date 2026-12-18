class Solution {
public:
    int longestOnes(vector<int>& arr, int k) {
        int n = arr.size();
        int temp=k;
        int cnt=0;
        int maxi=0;
        int zeroindex;
        if(k==0){
            for(int i=0;i<n;i++){
                if(arr[i] == 1){
                    cnt++;
                }
                else{
                    maxi=max(maxi,cnt);
                    cnt=0;
                }
            }
            maxi=max(maxi,cnt);

            return maxi;
        }

        for(int i=0;i<n;i++){
            if(arr[i] == 1){
            cnt++;
            }
        else if(arr[i] == 0 && k > 0){
            if(temp == k){
                zeroindex=i;
            }
            cnt++;
            k--;
        }
        else{
            maxi=max(maxi,cnt);
            i=zeroindex;
            
            k=temp;
            cnt=0;
        }
    }
     maxi=max(maxi,cnt);
    return maxi;
    }
};