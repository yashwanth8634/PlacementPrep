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
    int maximalRectangle(vector<vector<char>>& matrix) {
        int maxarea=INT_MIN;
        vector<int> arr(matrix[0].size(),0);
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j] == '0'){
                    arr[j]=0;
                }
                else{
                    arr[j]+=matrix[i][j] - '0';
                }
            }
            int area = largestRectangleArea(arr);
            maxarea=max(maxarea,area);
        }
        return maxarea;
        
    }
};