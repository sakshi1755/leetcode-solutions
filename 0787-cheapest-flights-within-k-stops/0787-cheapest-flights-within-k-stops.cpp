class Solution {
public:
    long long solve(int src, int dst,
                    vector<vector<pair<int,int>>>& adj,
                    vector<vector<long long>>& dp, int k) {
        if (src == dst) return 0;
        if (k == 0) return LLONG_MAX;
        if (dp[src][k] != -1) return dp[src][k];

        long long best = LLONG_MAX;
        for (auto& e : adj[src]) {
            long long pp = solve(e.first, dst, adj, dp, k - 1);
            if (pp != LLONG_MAX) best = min(best, pp + e.second);
        }
        return dp[src][k] = best;
    }

    int findCheapestPrice(int n, vector<vector<int>>& flights,
                          int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for (auto& f : flights) adj[f[0]].push_back({f[1], f[2]});

        vector<vector<long long>> dp(n, vector<long long>(k + 2, -1));
        long long ans = solve(src, dst, adj, dp, k + 1);
        return ans == LLONG_MAX ? -1 : ans;
    }
};