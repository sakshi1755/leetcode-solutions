class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int n=dungeon.size();
        int m=dungeon[0].size();
        vector<vector<long long>>dp(n+1,vector<long long>(m+1,INT_MAX));
        
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(i==n-1 && j==m-1)dp[i][j]=max(1,1-dungeon[i][j]);
             else  if(min(dp[i+1][j],dp[i][j+1])!=INT_MAX) dp[i][j]=max(1LL,-dungeon[i][j]+min(dp[i+1][j],dp[i][j+1]));
            }
        }
     return dp[0][0];   
        
    }
};