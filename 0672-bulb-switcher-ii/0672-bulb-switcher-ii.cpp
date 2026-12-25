class Solution {
public:
    map<pair<int,int>, bool> visited;

    void solve(int bit, map<int, bool>& isv, int n, int presses, int& ans) {
        if (presses < 0)
            return;

        if (visited[{bit, presses}])
            return;

        visited[{bit, presses}] = true;

        if (presses == 0) {
            if (!isv[bit]) {
                ans++;
                isv[bit] = true;
            }
            return;
        }

        vector<int> bits(4, bit);

        for (int i = 0; i < 4; i++) {
            int tempbit = bits[i];

            if (i == 0) {
                for (int j = 0; j < min(n, 6); j++)
                    tempbit ^= (1 << j);
            }

            if (i == 1) {
                for (int j = 0; j < min(n, 6); j++) {
                    if (j % 2 == 1)
                        tempbit ^= (1 << j);
                }
            }

            if (i == 2) {
                for (int j = 0; j < min(n, 6); j++) {
                    if (j % 2 == 0)
                        tempbit ^= (1 << j);
                }
            }

            if (i == 3) {
                for (int j = 0; j < min(n, 6); j++) {
                    if ((j + 1) % 3 == 1)
                        tempbit ^= (1 << j);
                }
            }

            solve(tempbit, isv, n, presses - 1, ans);
        }
    }

    int flipLights(int n, int presses) {
        int bit = (1 << min(n, 6)) - 1;

        map<int, bool> vis;
        visited.clear();

        int ans = 0;
        solve(bit, vis, n, presses, ans);

        return ans;
    }
};