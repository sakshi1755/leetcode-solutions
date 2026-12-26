class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        int n=bulbs.size();
        map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[bulbs[i]]++;
        }
        map<int,bool>seen;
        for(int i=0;i<n;i++){
            if(freq[bulbs[i]]%2==1 && !seen[bulbs[i]]){
                seen[bulbs[i]]=true;
                ans.push_back(bulbs[i]);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};