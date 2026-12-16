#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    string s;
    while (cin >> s)
    {
        int n = (int)s.size();
        vector<vector<int>> len(n, vector<int>(n, 0));
        vector<vector<string>> dp(n, vector<string>(n, ""));
        for (int i = 0; i < n; i++)
        {
            len[i][i] = 1;
            dp[i][i] = string(1, s[i]);
        }
        for (int l = 2; l <= n; l++)
        {
            for (int i = 0; i + l - 1 < n; i++)
            {
                int j = i + l - 1;
                if (s[i] == s[j])
                {
                    len[i][j] = 2 + (i + 1 <= j - 1 ? len[i + 1][j - 1] : 0);
                    dp[i][j] = string(1, s[i]) + (i + 1 <= j - 1 ? dp[i + 1][j - 1] : "") + string(1, s[j]);
                }
                else
                {
                    if (len[i + 1][j] > len[i][j - 1])
                    {
                        len[i][j] = len[i + 1][j];
                        dp[i][j] = dp[i + 1][j];
                    }
                    else if (len[i][j - 1] > len[i + 1][j])
                    {
                        len[i][j] = len[i][j - 1];
                        dp[i][j] = dp[i][j - 1];
                    }
                    else
                    {
                        len[i][j] = len[i + 1][j];
                        dp[i][j] = min(dp[i + 1][j], dp[i][j - 1]);
                    }
                }
            }
        }
        cout << dp[0][n - 1] << "\n";
    }
    return 0;
}