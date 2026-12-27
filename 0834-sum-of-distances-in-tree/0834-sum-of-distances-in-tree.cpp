class Solution {
public:
    pair<int, int> solve(int i, vector<vector<int>>& adj, vector<int>& subtreesum, vector<int>& p,       vector<int>& child) {

        int in = adj[i].size();
        int ans = 0;
        int c = 0;
        for (int j = 0; j < in; j++) {
            int ch = adj[i][j];
            if (p[i] != ch) {
                p[ch] = i;
                pair<int, int> x = solve(ch, adj, subtreesum, p, child);
                
              
                c += (1 + x.second);
                  ans += (1 + x.first+ child[ch]);
            }
        }
        subtreesum[i] = ans;
        child[i] = c;
        return {ans, c};
    }
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        vector<vector<int>> adj(n);
        for (int i = 0; i < m; i++) {
            int u = edges[i][0];
         //   u--;
            int v = edges[i][1];
          //  v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> p(n, -1);
        vector<int> subtreesum(n, -1);
        vector<int> child(n, -1);
        solve(0, adj, subtreesum, p, child);
        queue<int> q;
        q.push(0);
        vector<int> ans(n,0);
        while (!q.empty()) {
            int i = q.front();
            q.pop();
            if (i == 0)
                ans[i] = subtreesum[i];
            else {
                int parent = p[i];
                int ps = ans[parent] - subtreesum[i] - 1-child[i];
                int rn = n - child[i] - 1;
                ans[i] = ps + rn+subtreesum[i];
            }
            int in=adj[i].size();
            for (int j = 0; j < in; j++) {
                int ch = adj[i][j];
                if (p[i] != ch) {
                    q.push(ch);
                }
            }
        }
        return ans;
    }
};