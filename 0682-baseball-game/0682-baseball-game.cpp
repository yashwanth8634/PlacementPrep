class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(auto it:operations){
            if(it != "C" && it != "D" && it != "+"){
                st.push(stoi(it));
            }
            else if(it == "C"){
                st.pop();
            }
            else if(it=="D"){
                st.push(st.top()*2);
            }
            else{
                int a = st.top();
                st.pop();
                int b = st.top();
                st.push(a);
                st.push(a+b);
            }
        }

        int sum=0;
        while(!st.empty()){
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};