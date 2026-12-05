class Solution {
public:
    string resultingString(string s) {
        int n=(int)s.size();
        stack<int>st;
        if(n==1)return s;
        int i=0;
        while(i<n){
            int c=s[i]-'a';
            if(st.empty())st.push(c);
            else{
                int p=st.top();
                if((p+1)%26==c || (c+1)%26==p){
                    st.pop();
                }
                else{
                    st.push(c);
                }
            }
            i++;
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(char(st.top()+'a'));
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;

        
    }
};