class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        map<string, int> mp;
        for (int i = 0; i < wordDict.size(); i++) {
            mp[wordDict[i]] = true;
        }
        int n = s.size();
        vector<bool> dp(n + 1, false);
        vector<vector<string>> ans(n + 1);
        dp[n] = true;
        ans[n]={};
        for (int i = n - 1; i >= 0; i--) {
            string temp = "";
            for (int j = i; j < min(n, i + 11); j++) {
                temp += s[j];
                if (mp[temp]) {
                    dp[i] = dp[i] || dp[j + 1];

                    if (dp[j + 1]) {
                        int tn = ans[j + 1].size();
                        
                        for (int k = 0; k < tn; k++) {
                            string tt = temp;
                            tt = tt + " " + ans[j + 1][k];
                            ans[i].push_back(tt);
                        }
                        if(j+1==n)ans[i].push_back(temp);
                        
                    }
                }
            }
        }
        return ans[0];
    }
};