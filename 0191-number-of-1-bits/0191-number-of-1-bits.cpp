class Solution {
public:
    int hammingWeight(int n) {
        long cnt=0;
        
        while (n > 0){
            n=n & (n-1);
            cnt++;
        }
        
        return cnt;
        //1011
        //1010
        //1010
        //1001
        //1000
        //0111
        //0000
    }
};