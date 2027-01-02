class Solution {
public:
    int secondHighest(string s) {
        int max=-1;
        int smax=-1;
        for(auto it : s){
            if('0' <= it && it <= '9'){
                int num = it - '0';
                if(num > max){
                    smax=max;
                    max=num;
                }
                else if(num > smax && max != num){
                    smax = num;
                }
            }
        }

        return smax;
    }
};