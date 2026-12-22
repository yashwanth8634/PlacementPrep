class Solution {
public:
    vector<int> findPSEE(vector<int>& a){
        vector<int> pse(a.size());
        stack<int> st;
        for(int i=0;i<a.size();i++){
            while(!st.empty() && a[st.top()] > a[i])
                st.pop();
            pse[i]= st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }
    vector<int> findPGEE(vector<int>& a){
        vector<int> pge(a.size());
        stack<int> st;
        for(int i=0;i<a.size();i++){
            while(!st.empty() && a[st.top()] < a[i])
                st.pop();
            pge[i]= st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pge;
    }
    vector<int> findNSE(vector<int>& a){
        int n = a.size();
        vector<int> nse(a.size());
        stack<int> st;
        for(int i=a.size()-1;i>=0;i--){
            while(!st.empty() && a[st.top()] >= a[i])
                st.pop();
            nse[i]= st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> findNGE(vector<int>& a){
        int n = a.size();
        vector<int> nge(a.size());
        stack<int> st;
        for(int i=a.size()-1;i>=0;i--){
            while(!st.empty() && a[st.top()] <= a[i])
                st.pop();
            nge[i]= st.empty() ? n : st.top();
            st.push(i);
        }
        return nge;
    }
    long long subArrayMinimum(vector<int>& a){
        vector<int> pse=findPSEE(a);
        vector<int> nse=findNSE(a);
        long long total=0;
        int mod = 1e9+7;
        for(int i=0;i<a.size();i++){
            int left = i - pse[i];
            int right = nse[i]-i;
            total = (total + (1LL *left*right*a[i]));
        }
        return total;
    }
    long long subArrayMaximum(vector<int>& a){
        vector<int> pge=findPGEE(a);
        vector<int> nge=findNGE(a);
        long long total=0;
        int mod = 1e9+7;
        for(int i=0;i<a.size();i++){
            int left = i - pge[i];
            int right = nge[i]-i;
            total = (total + (1LL *left*right*a[i]));
        }
        return total;
    }

    long long subArrayRanges(vector<int>& nums) {
        return subArrayMaximum(nums) - subArrayMinimum(nums);
    }
};