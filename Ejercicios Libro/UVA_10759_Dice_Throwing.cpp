#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n, x;
    while (cin >> n >> x && (n || x))
    {
        vector<vector<unsigned long long>> dp(n + 1, vector<unsigned long long>(6 * n + 1, 0));
        dp[0][0] = 1;
        for (int i = 1; i <= n; i++)
        {
            for (int s = i; s <= 6 * i; s++)
            {
                for (int c = 1; c <= 6; c++)
                {
                    if (s - c >= 0)
                    {
                        dp[i][s] += dp[i - 1][s - c];
                    }
                }
            }
        }
        unsigned long long num = 0, den = 1;
        for (int i = 0; i < n; i++)
        {
            den *= 6;
        }
        for (int s = x; s <= 6 * n; s++)
        {
            num += dp[n][s];
        }
        if (num == 0)
        {
            cout << "0\n";
        }
        else if (num == den)
        {
            cout << "1\n";
        }
        else
        {
            unsigned long long g = __gcd(num, den);
            cout << num / g << "/" << den / g << "\n";
        }
    }
    return 0;
}