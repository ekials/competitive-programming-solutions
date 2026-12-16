#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main()
{
    const int BASE = 1000000000;
    vector<vector<long long>> res(301);
    res[1] = {1};
    for (int n = 2; n <= 300; n++)
    {
        res[n] = res[n - 1];
        long long mult = 2LL * n * (2 * n - 1);
        long long carry = 0;
        for (size_t i = 0; i < res[n].size(); i++)
        {
            long long cur = res[n][i] * mult + carry;
            res[n][i] = cur % BASE;
            carry = cur / BASE;
        }
        while (carry > 0)
        {
            res[n].push_back(carry % BASE);
            carry /= BASE;
        }
        long long div = n + 1;
        long long rem = 0;
        for (int i = (int)res[n].size() - 1; i >= 0; i--)
        {
            long long cur = res[n][i] + rem * BASE;
            res[n][i] = cur / div;
            rem = cur % div;
        }
        while (res[n].size() > 1 && res[n].back() == 0)
        {
            res[n].pop_back();
        }
    }
    int n;
    while (cin >> n && n != 0)
    {
        cout << res[n].back();
        for (int i = (int)res[n].size() - 2; i >= 0; i--)
        {
            cout << setw(9) << setfill('0') << res[n][i];
        }
        cout << "\n";
    }
    return 0;
}