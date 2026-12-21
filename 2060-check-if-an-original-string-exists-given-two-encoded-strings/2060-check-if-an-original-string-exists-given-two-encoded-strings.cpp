
class Solution {
public:
    map<vector<int>, bool> dp;

    bool solve(int i, int j, int diff, int n, int m, string& s1, string& s2) {

        if (i == n && j == m) {
            return diff == 0;
        }

        vector<int> key = {i, j, diff};

        if (dp.count(key))
            return dp[key];

        if (i < n && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, n, m, s1, s2))
                    return dp[key] = true;
            }
        }

        if (j < m && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, n, m, s1, s2))
                    return dp[key] = true;
            }
        }

        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, diff, n, m, s1, s2))
                return dp[key] = true;
        }

        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, n, m, s1, s2))
                return dp[key] = true;
        }

        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, n, m, s1, s2))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

       // dp.clear();

        return solve(0, 0, 0, n, m, s1, s2);
    }
};
