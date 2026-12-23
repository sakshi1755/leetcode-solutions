class Solution {
public:
    long long maxRunTime(int n, vector<int>& batteries) {
        long long m=batteries.size();
        long long sum=accumulate(batteries.begin(),batteries.end(),0LL);
        long long h=sum;
        long long l=0;
        long long ans=0;
        sort(batteries.begin(),batteries.end());
        while(l<=h){
            long long mid=l+(h-l)/2;
            long long curr=0;
            long long com=n*mid;
            for(int i=0;i<m;i++){
                curr+=min(mid,(long long)batteries[i]);

              
            }
            if(curr>=com){
                ans=max(ans,mid);
                l=mid+1;
            }
            else{
                h=mid-1;

            }

        }
        return ans;
        
    }
};