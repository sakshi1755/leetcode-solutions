class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long solve(long long i, long long n, vector<vector<vector<long long>>>& adj, vector<long long>& dist, vector<long long>& dp, vector<bool>& isv) {
        if (i == n - 1) return 1;
        if (dp[i] != -1) return dp[i];

        long long dt = dist[i];
        isv[i] = true;
        long long ans = 0;

        for (long long j = 0; j < adj[i].size(); j++) {
            long long child = adj[i][j][0];
            long long cd = adj[i][j][1];

            if (isv[child]) continue;

            if (dist[child] != LLONG_MAX && dist[child] + cd == dt) {
                ans = (ans + solve(child, n, adj, dist, dp, isv)) % MOD;
            }
        }

        isv[i] = false;
        return dp[i] = ans;
    }

    int countPaths(int n, vector<vector<int>>& roads) {
        long long m = roads.size();
        vector<vector<vector<long long>>> adj(n);

        for (long long i = 0; i < m; i++) {
            long long u = roads[i][0];
            long long v = roads[i][1];
            long long d = roads[i][2];

            adj[u].push_back({v, d});
            adj[v].push_back({u, d});
        }

        priority_queue<vector<long long>, vector<vector<long long>>, greater<vector<long long>>> pq;

        pq.push({0, n - 1});

        vector<long long> dist(n, LLONG_MAX);
        dist[n - 1] = 0;

        while (!pq.empty()) {
            long long d = pq.top()[0];
            long long u = pq.top()[1];
            pq.pop();

            if (d > dist[u]) continue;

            for (long long i = 0; i < adj[u].size(); i++) {
                long long child = adj[u][i][0];
                long long cd = adj[u][i][1];

                if (dist[child] > cd + d) {
                    dist[child] = cd + d;
                    pq.push({dist[child], child});
                }
            }
        }

        vector<long long> dp(n, -1);
        vector<bool> isv(n, false);

        return solve(0, n, adj, dist, dp, isv);
    }
};