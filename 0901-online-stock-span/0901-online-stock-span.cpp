class StockSpanner {
public:
    vector<int> st;
    StockSpanner() {
       
    }
    
    int next(int price) {
        int cnt=0;
        st.push_back(price);
        for(auto it: st){
            if(price >= it) cnt++;
            else cnt=0;
        }
        return cnt==0? 1:cnt;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */