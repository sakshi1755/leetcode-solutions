class Solution {
public:
    int minStickers(vector<string>& stickers, string target) {
        int n = stickers.size();
        int tn = target.size();

        vector<vector<int>> mps(n, vector<int>(26, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < stickers[i].size(); j++) {
                mps[i][stickers[i][j] - 'a']++;
            }
        }

        vector<int> dp(1<<tn, INT_MAX);

        dp[(1<<tn)-1] = 0;

        for(int j = (1<<tn)-2; j >= 0; j--) {

            int first = __builtin_ctz(~j);   // first missing letter

            for(int i = 0; i < n; i++) {

                // skip stickers that can't give that letter
                if(mps[i][target[first]-'a'] == 0) continue;

                int mp[26];                  // no heap allocation
                copy(mps[i].begin(), mps[i].end(), mp);
                int nm = j;

                for(int k = first; k < tn; k++) {
                    if(j & (1<<k)) continue;

                    if(mp[target[k]-'a'] > 0) {
                        mp[target[k]-'a']--;
                        nm = nm | (1<<k);
                    }
                }

                if(dp[nm] != INT_MAX) {
                    dp[j] = min(dp[j], dp[nm] + 1);
                }
            }
        }

        if(dp[0] == INT_MAX) return -1;

        return dp[0];
    }
};