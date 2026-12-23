class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>pref(n,0);
        pref[0]=nums[0];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+nums[i];
        }
        int ans=INT_MAX;
       priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        for(int i=0;i<n;i++){
            if(pref[i]>=k){
                ans=min(ans,i+1);
            }
            //    ans=min(ans,i+1);
                int mv=pref[i]-k;
                while(!pq.empty() && pq.top()[0]<=mv){
                    int ind=pq.top()[1];
                    ans=min(ans,i-ind);
                    pq.pop();
                }
            
            pq.push({pref[i],i});

        }
        if(ans==INT_MAX)return -1;
        return ans;
        
    }
};