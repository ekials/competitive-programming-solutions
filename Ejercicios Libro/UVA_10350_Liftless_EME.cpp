#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() 
{
    string name;
    while (cin >> name) {
        int n, m;
        cin >> n >> m;
        vector<int> dp(m, 0);
        for (int floor = 0; floor < n - 1; floor++) {
            vector<int> next_dp(m, 1e9);
            for (int u = 0; u < m; u++) {
                for (int v = 0; v < m; v++) {
                    int t;
                    cin >> t;
                    next_dp[v] = min(next_dp[v], dp[u] + t + 2);
                }
            }
            dp = next_dp;
        }
        int ans = 1e9;
        for (int v = 0; v < m; v++) ans = min(ans, dp[v]);
        cout << name << "\n" << ans << "\n";
    }
    return 0;
}