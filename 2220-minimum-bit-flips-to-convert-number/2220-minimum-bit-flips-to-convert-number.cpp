class Solution {
public:
    int minBitFlips(int start, int goal) {
        if(start == goal) return 0;
        int ans = start ^ goal;
        int cnt=0;
        while(ans != 1){
            if(ans & 1 == 1) cnt++;
            ans = ans>>1;
        }
        if(ans==1) cnt+=1;
        return cnt;
    }
};