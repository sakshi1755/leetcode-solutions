class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<long long>p(n,1);
        vector<long long>s(n,1);
        long long ans=1;
        if(n==1)return ans;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                p[i]=p[i-1]+1;
            }
            ans=max(ans,p[i]);
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                s[i]=s[i+1]+1;
            }
            ans=max(ans,s[i]);

        }
        for(int i=1;i<n-1;i++){
           if(nums[i-1]<=nums[i+1]){ long long temp=p[i-1]+1+s[i+1];
            ans=max(ans,temp);
           }
           ans=max(ans,p[i-1]+1);
           ans=max(ans,s[i+1]+1);
        }
        ans=max(ans,p[n-1-1]+1);
        ans=max(ans,s[1]+1);

       
        return ans;
    }
};