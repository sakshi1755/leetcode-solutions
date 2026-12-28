class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        int mini=INT_MAX;
      int maxi = INT_MIN;
      priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        vector<int>ans;
        int k=nums.size();
        int diff=INT_MAX;
        vector<int>size(k);
        for(int i=0;i<k;i++){
            pq.push({nums[i][0],i,0});
            maxi=max(maxi,nums[i][0]);
          size[i]=nums[i].size();
        }
        while(true){
             mini=pq.top()[0];
            int minilist=pq.top()[1];
            int miniind=pq.top()[2];
            if(maxi-mini<diff){
                diff=maxi-mini;
                ans={mini,maxi};
            }
            if(miniind==size[minilist]-1){
                break;
            }
            pq.pop();
            maxi=max(maxi,nums[minilist][miniind+1]);
            pq.push({nums[minilist][miniind+1],minilist,miniind+1});

            
            

            
        }
        
        return ans;
    }
};