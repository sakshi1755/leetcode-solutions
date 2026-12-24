class Solution {
public:
    bool isMatch(string s, string p) {
        int sn = s.size();
        int pn = p.size();

        map<int, char> sval, pval;

        char las = s[0];
        for (int i = 1; i < sn; i++) {
            if (s[i] == '*')
                sval[i] = las;
            else
                las = s[i];
        }

        string news;
        map<int, char> newsval;
        int j = 0;

        for (int i = 0; i < sn - 1; i++) {
            if (s[i] == '*') continue;

            if (s[i + 1] == '*') {
                news.push_back('*');
                newsval[j] = sval[i + 1];
                j++;
                i++;
            }
            else {
                news.push_back(s[i]);
                j++;
            }
        }

        if (sn > 0 && s[sn - 1] != '*')
            news.push_back(s[sn - 1]);

        las = p[0];
        for (int i = 1; i < pn; i++) {
            if (p[i] == '*')
                pval[i] = las;
            else
                las = p[i];
        }

        string newp;
        map<int, char> newpval;
        j = 0;

        for (int i = 0; i < pn - 1; i++) {
            if (p[i] == '*') continue;

            if (p[i + 1] == '*') {
                newp.push_back('*');
                newpval[j] = pval[i + 1];
                j++;
                i++;
            }
            else {
                newp.push_back(p[i]);
                j++;
            }
        }

        if (pn > 0 && p[pn - 1] != '*')
            newp.push_back(p[pn - 1]);

        int n = news.size();
        int m = newp.size();

        vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false));
        dp[n][m] = true;

        for (int i = n ; i >= 0; i--) {
            for (int j = m ; j >= 0; j--) {
                if(i==n && j==m){
                    dp[i][j]=true;
                    
                }
                else if(i==n){
                    if(newp[j]=='*')dp[i][j]=dp[i][j+1];
                }
                else if(j==m){
                    if(news[i]=='*')dp[i][j]=dp[i][j+1];
                }
                else if (isalpha(news[i]) && isalpha(newp[j])) {
                    if (news[i] == newp[j])
                        dp[i][j] = dp[i + 1][j + 1];
                }
                else if (isalpha(news[i]) && newp[j] == '.')
                    dp[i][j] = dp[i + 1][j + 1];
                else if (isalpha(newp[j]) && news[i] == '.')
                    dp[i][j] = dp[i + 1][j + 1];
                else if (news[i] == '.' && newp[j] == '.')
                    dp[i][j] = dp[i + 1][j + 1];
                else if (news[i] == '*' && newp[j] == '*') {
                    dp[i][j] = dp[i][j] || dp[i + 1][j + 1];
                    dp[i][j] = dp[i][j] || dp[i][j + 1];
                    dp[i][j] = dp[i][j] || dp[i + 1][j];
                }
                else if (news[i] == '*') {
                    dp[i][j]=dp[i+1][j];
                    if (newp[j] == '.')
                        dp[i][j] = dp[i][j] || dp[i][j + 1] || dp[i + 1][j + 1];
                    else {
                        if (newp[j] == newsval[i] || newsval[i] == '.')
                            dp[i][j] = dp[i][j] || dp[i + 1][j + 1] || dp[i][j + 1];
                    }
                }
                else {
                     dp[i][j]=dp[i][j+1];
                    if (news[i] == '.')
                        dp[i][j] = dp[i][j] || dp[i + 1][j] || dp[i + 1][j + 1];
                    else {
                        if (news[i] == newpval[j] || newpval[j] == '.')
                            dp[i][j] = dp[i][j] || dp[i + 1][j + 1] || dp[i + 1][j];
                    }
                }
            }
        }

        return dp[0][0];
    }
};