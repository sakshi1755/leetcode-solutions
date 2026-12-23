class Solution {
public:
    int solve(int i,int n, int k,vector<int>&nums,vector<int>&sum, int sub,vector<vector<int>>&dp){

        if(sub==0)return 0;
        if(i>=n)return -1;
        if(i>n-k)return -1;

        if(dp[i][sub]!=-2)return dp[i][sub];

        int take=-1;
        int x=solve(i+k,n,k,nums,sum,sub-1,dp);

        if(x!=-1){
            take=sum[i]+x;
        }

        int nottake=solve(i+1,n,k,nums,sum,sub,dp);

        return dp[i][sub]=max(take,nottake);
    }

    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
        int n=nums.size();

        vector<int>sum(n,0);
        int t=0;

        for(int i=0;i<k;i++){
            t+=nums[i];
        }

        int l=0;
        for(int i=k;i<n;i++){
            sum[l]=t;
            t-=nums[l];
            t+=nums[i];
            l++;
        }

        sum[l]=t;

        vector<vector<int>>dp(n,vector<int>(4,-2));
        vector<int>ans;

        solve(0,n,k,nums,sum,3,dp);

        int i=0, sub=3;

        while(sub>0){
            int take=-1;
            int x=solve(i+k,n,k,nums,sum,sub-1,dp);

            if(x!=-1)take=sum[i]+x;

            int nottake=solve(i+1,n,k,nums,sum,sub,dp);

            if(take>=nottake){
                ans.push_back(i);
                i+=k;
                sub--;
            }
            else{
                i++;
            }
        }

        return ans;
    }
};