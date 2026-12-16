class Solution {
public:
    int trap(vector<int>& arr) {
        int n = arr.size();
        int prefixmax[n];
        for(int i=0;i<n;i++){
            if(i==0) prefixmax[i]=arr[i];
            else prefixmax[i] = max(arr[i],prefixmax[i-1]);
        }
        int suffixmax[n];
        for(int i=n-1;i>=0;i--){
            if(i==n-1) suffixmax[i]=arr[i];
            else suffixmax[i] = max(arr[i],suffixmax[i+1]);
        }
        int ans=0;
        for(int i=1;i<n-1;i++){
            int lm = prefixmax[i];
            int rm = suffixmax[i];
           if(arr[i] < lm && arr[i] < rm){
            ans+=min(lm,rm)-arr[i];
           }
        }
        return ans;
    }
};