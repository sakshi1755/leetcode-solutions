class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int fn=flowers.size();
        sort(flowers.begin(),flowers.end());
        int pn=people.size();
        vector<int>ans(pn);
        vector<vector<int>>p;
        for(int i=0;i<pn;i++){
            p.push_back({people[i],i});
        }
        sort(p.begin(),p.end());
        int j=0;
        priority_queue<int,vector<int>,greater<int>>pq;
        int pqsize=0;
        for(int i=0;i<pn;i++){
            int d=p[i][0];
            int ind=p[i][1];
            while(j<fn && d>=flowers[j][0]){
                pq.push(flowers[j][1]);
                pqsize++;
                j++;
            }
            while(!pq.empty() && d>pq.top()){
                pq.pop();
                pqsize--;
            }
            ans[ind]=pqsize;
        }
        return ans;
        
    }
};