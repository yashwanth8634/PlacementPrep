class Solution {
public:
    int nextsmallest(int i,vector<int>& a){
        for(int j=i+1;j<a.size();j++){
            if(a[i] >= a[j]) return a[j];
        }
        return 0;
    }
    vector<int> finalPrices(vector<int>& v) {
        for(int i=0;i<v.size()-1;i++){
           v[i]=v[i]-nextsmallest(i,v);
        }
        return v;
    }
};