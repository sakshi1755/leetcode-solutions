class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>ill(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                ill[l]++;
                ill[r+1]--;

            }
        }
        long long ans=0;
        int currlight=0;
        for(int i=0;i<n;i++){
            currlight+=ill[i];
            if(currlight==0){
                ans++;
                currlight=1;
                int r=min(n-1,i+1+1);
                ill[r+1]--;
            }

        }
        return ans;
        
    }
};