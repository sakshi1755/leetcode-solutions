class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=cost.size();
        vector<long long>tc(n+1,0);
        vector<long long>nt(n+1,0);
        nt[0]=nums[0];
        for(int i=1;i<n;i++){
            nt[i]=nt[i-1]+nums[i];

        }
        for(int i=n-1;i>=0;i--){
            if(i==n-1)tc[i]=cost[i];
            else tc[i]=tc[i+1]+cost[i];
        }
        vector<long long>dp(n+1,INT_MAX);
        dp[n]=0;
        dp[n-1]=cost[n-1]*(nt[n-1]+k);
        for(int i=n-2;i>=0;i--){
            long long cc=cost[i];
            long long nn=nt[i];
             dp[i]=cc*nn+k*cc+dp[i+1]+k*(tc[i+1]);
            for(int j=i+1;j<n;j++){
                cc+=cost[j];
                nn=nt[j];
                long long t=(nn+k)*cc+k*tc[j+1]+dp[j+1];
                dp[i]=min(dp[i],t);


            }



        }
        return dp[0];
        
    }
};
