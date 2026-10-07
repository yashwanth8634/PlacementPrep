class Solution {
public:
    bool isIn(vector<int>& v,int num){
        for(int i =0;i<v.size();i++){
            if(v[i] == num) return true;
        }
        return false;
    }
    int findKthPositive(vector<int>& arr, int k) {
        vector<int> m;
        int a = 1; int j = k;
        while(j>0){
            if(isIn(arr,a) == false) {
                m.push_back(a);
                j--;
            }
            a++; 
        }
        return m[k-1];
    }
};