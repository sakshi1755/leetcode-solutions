class Solution {
public:
    int a[4][2] = {{0,1},{0,-1},{1,0},{-1,0}};

    void solve(int i, int j, int cost,
               vector<vector<int>>& grid, vector<vector<int>>& dp) {
        int n = grid.size(), m = grid[0].size();
        if (i<0 || i>=n || j<0 || j>=m) return;
        if (cost >= dp[i][j]) return;   // not cheaper, so stop (handles cycles)

        dp[i][j] = cost;
        int d = grid[i][j] - 1;

        // arrow direction first, which reduces revisits
        solve(i + a[d][0], j + a[d][1], cost, grid, dp);

        for (int k = 0; k < 4; k++) {
            if (k == d) continue;
            solve(i + a[k][0], j + a[k][1], cost + 1, grid, dp);
        }
    }

    int minCost(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> dp(n, vector<int>(m, INT_MAX));
        solve(0, 0, 0, grid, dp);
        return dp[n-1][m-1];
    }
};