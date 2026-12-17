class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int n = h.size();
        int maxarea = INT_MIN;
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && h[st.top()] > h[i]){
                int ele = st.top(); st.pop();
                int nge = i;
                int pge = st.empty() ? -1:st.top();
                int area = h[ele] * (nge-pge-1);
                maxarea = max(maxarea,area);

            }
            st.push(i);
        }
        while(!st.empty()){
            int ele = st.top(); st.pop();
            int nge=n;
            int pge=st.empty() ? -1:st.top();
            int area = h[ele] * (nge-pge-1);
            maxarea = max(maxarea,area);
        }

        return maxarea;
    }
};