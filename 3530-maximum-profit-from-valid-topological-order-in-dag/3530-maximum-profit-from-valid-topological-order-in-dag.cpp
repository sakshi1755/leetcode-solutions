// class Solution {
// public:
//     int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
//         int m=edges.size();
//         vector<int>masks(n,0);
//         vector<vector<int>>adj(n);
//         for(int i=0;i<m;i++){
//             int u=edges[i][0];
//             int v=edges[i][1];
//             adj[u].push_back(v);
//             int mask=masks[u];
//             mask=mask|(1<<v);
//             masks[u]=mask;





//         }
//         vector<int>dp(1<<n,0);
//         for(int i=(1<<n)-1;i>=0;i--){
//             if(i==(1<<n)-1)dp[i]=0;
//             else{
//                 int pos=__builtin_popcount(i)+1;
//                 for(int j=0;j<n;j++){
//                     if(!(i&(1<<j)) && (i&masks[j]==masks[j])){

//                     }
//                 }
//             }
//         }
//         return ans;

        
//     }
// };


class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> masks(n, 0);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];

            masks[v] |= (1 << u);
        }

        int total = (1 << n);

        vector<int> dp(total, INT_MIN);

        dp[total-1] = 0;

        for(int mask = total-2; mask >= 0; mask--) {

            int pos = __builtin_popcount(mask) + 1;

            for(int j = 0; j < n; j++) {

                if(mask & (1 << j)) continue;

                if((masks[j] & mask) == masks[j]) {

                    int newmask = mask | (1 << j);

                    dp[mask] = max(dp[mask],
                                   pos * score[j] + dp[newmask]);
                }
            }
        }

        return dp[0];
    }
};