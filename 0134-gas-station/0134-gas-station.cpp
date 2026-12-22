class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        vector<int> diff(n);
        int t = 0;
        for (int i = 0; i < n; i++) {
            diff[i] = (gas[i] - cost[i]);
            t += (gas[i] - cost[i]);
        }
        if(t<0)return -1;
        int ans=0;
        int curr=0;
        for(int i=0;i<n;i++){
            curr+=diff[i];
            if(curr<0){
                curr=0;

                ans=i+1;
            }

        }
        return ans;
    }
};