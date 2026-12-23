class StockSpanner {
public:
    vector<int>v;
    stack<pair<int,int>>st;
    int i=0;

    StockSpanner() {
        i=-1;
    }
    
    int next(int price) {
        v.push_back(price);
        i++;
        while(!st.empty()){
            int pp=st.top().first;
            int ind=st.top().second;
            if(pp<=price){
                st.pop();
            }
            else{
                st.push({price,i});
                return i-ind;
            }
        }
          st.push({price,i});
          return i+1;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */