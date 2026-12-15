class Solution {
public:
    class DSU {
    public:
        vector<int> parent, size;

        DSU(int n) {
            parent.resize(n);
            size.resize(n, 1);
            for (int i = 0; i < n; i++)
                parent[i] = i;
        }

        int find(int x) {
            if (parent[x] == x)
                return x;
            return parent[x] = find(parent[x]);
        }

        void unite(int u, int v) {
            u = find(u);
            v = find(v);

            if (u == v)
                return;

            if (size[u] < size[v])
                swap(u, v);

            parent[v] = u;
            size[u] += size[v];
        }
    };
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        int total = m * n;
        DSU dsu(total);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0)
                    continue;
                int id = i * m + j;
                int nc = i * m + j - 1;
                int nd = (i - 1) * (m) + j;
                if (j > 0 && land[i][j - 1])
                    dsu.unite(id, id - 1);

                if (i > 0 && land[i - 1][j])
                    dsu.unite(id, id - m);
            }
        }
        vector<vector<vector<int>>> farms(total);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0)
                    continue;
                int id = i * m + j;
                int p = dsu.find(id);
                farms[p].push_back({i, j});
            }
        }
        for (int i = 0; i < total; i++) {
            sort(farms[i].begin(), farms[i].end());
        }
        vector<vector<int>> ans;
        for (int i = 0; i < total; i++) {
            if (farms[i].empty())
                continue;
            ans.push_back({farms[i][0][0], farms[i][0][1], farms[i].back()[0],
                           farms[i].back()[1]});
        }
        return ans;
    }
};