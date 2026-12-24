class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int> st;
        int n = num.size();
        if(k==n)return "0";
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(num[i]);
            } else {
                while (k > 0 && !st.empty() && st.top()>num[i]){
                    st.pop();
                    k--;
                }
                
                    st.push(num[i]);
                
            
            }
        }
        while(k>0 && !st.empty()){
    st.pop();
    k--;
}
        string ans="";
       int sn=st.size();
        for(int i=0;i<sn;i++){
            ans.push_back(st.top());
            st.pop();
        }
        while(ans.size()>1 && ans.back()=='0')ans.pop_back();
        reverse(ans.begin(),ans.end());
        return ans;
    }

   
};