class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        sort(events.begin(),events.end());
        int maxday=0;
        int n=events.size();
        int startday=events[0][0];
        for(int i=0;i<n;i++){
            maxday=max(maxday,events[i][1]);
        }
        int i=0;
        priority_queue<int,vector<int>,greater<int>>pq;
        long long ans=0;
        for(int d=startday;d<=maxday;d++){
            while(i<n && events[i][0]<=d){
                pq.push(events[i][1]);
                i++;
            }
            while(!pq.empty() && d>pq.top()){
                pq.pop();
            }
            if(!pq.empty() && d<=pq.top()){
                ans++;
                pq.pop();
            }
            

        }
        return ans;
    }
};