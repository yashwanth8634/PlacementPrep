class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        vector<int> st;
        int j=0;
        while(j<a.size()){
            if(a[j] > 0){
                st.push_back(a[j]);
                j++;
            }
            else{
                if(st.empty() || st.back() < 0){
                    st.push_back(a[j]);
                    j++;
                }
                else if(!st.empty() && abs(st.back()) < abs(a[j])){
                    st.pop_back();
                }
                else if(!st.empty() && abs(st.back()) == abs(a[j])){
                    st.pop_back();
                    j++;
                }
                else{
                    j++;
                }
            }
        }

        return st;
    }
};