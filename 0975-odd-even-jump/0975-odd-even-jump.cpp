class Solution {
public:
    int oddEvenJumps(vector<int>& arr) {
        int n = arr.size();

        vector<pair<int,int>> a;

        for(int i = 0; i < n; i++) {
            a.push_back({arr[i], i});
        }

        sort(a.begin(), a.end());

        stack<int> st;

        vector<int> odd(n, -1);
        vector<int> even(n, -1);

        // Next Odd
        for(int i = 0; i < n; i++) {
            int ind = a[i].second;

            while(!st.empty() && st.top() < ind) {
                odd[st.top()] = ind;
                st.pop();
            }

            st.push(ind);
        }

        // Clear stack
        while(!st.empty()) st.pop();

        // Next Even
        sort(a.begin(), a.end(), [](auto x, auto y) {
            if(x.first == y.first)
                return x.second < y.second;
            return x.first > y.first;
        });

        for(int i = 0; i < n; i++) {
            int ind = a[i].second;

            while(!st.empty() && st.top() < ind) {
                even[st.top()] = ind;
                st.pop();
            }

            st.push(ind);
        }

        vector<vector<int>> dp(n, vector<int>(2, false));
        dp[n-1][0]=true;
        dp[n-1][1]=true;
        for(int i=n-2;i>=0;i--){
            for(int j=0;j<=1;j++){
                if(j==0){
                  if(odd[i]!=-1)   dp[i][j]=dp[odd[i]][1];
                }
                else{
                   if(even[i]!=-1) dp[i][j]=dp[even[i]][0];
                }
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(dp[i][0])ans++;
        }
        return ans;

        
    }
};