class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int i=n;i>=0;i--){
            for(int j=0;j<=n;j++){
                if(i==n)dp[i][j]=0;
                else{
                    int prev=j-1;
                    int take=0;
                    if(prev==-1 || nums[prev]<nums[i]){
                        take=dp[i+1][i+1]+1;
                    }
                    int nottake=dp[i+1][j];
                    dp[i][j]=max(take,nottake);
                }
            }


        }
        return dp[0][0];
        
    }
};