class Solution {
public:
    long long appealSum(string s) {
        long long n=s.size();
        vector<long long>lastocc(26,-1);
        vector<long long>dp(n,0);
        dp[0]=1;
        lastocc[s[0]-'a']=0;
        for(long long i=1;i<n;i++){
            long long c=s[i]-'a';
            long long add=i-lastocc[c];
            lastocc[c]=i;
            dp[i]=dp[i-1]+add;

        }
        long long ans=0;
        for(long long i=0;i<n;i++){
            ans+=dp[i];
        }
        return ans;
        
    }
};