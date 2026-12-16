#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main()
{
    const int BASE = 1000000000;
    vector<vector<long long>> cat(1001);
    cat[0] = {1};
    for (int n = 1; n <= 1000; n++)
    {
        cat[n] = cat[n - 1];
        long long mult = 2 * (2 * n - 1);
        long long carry = 0;
        for (size_t i = 0; i < cat[n].size(); i++)
        {
            long long cur = cat[n][i] * mult + carry;
            cat[n][i] = cur % BASE;
            carry = cur / BASE;
        }
        if (carry > 0)
        {
            cat[n].push_back(carry);
        }
        long long div = n + 1;
        long long rem = 0;
        for (int i = (int)cat[n].size() - 1; i >= 0; i--)
        {
            long long cur = cat[n][i] + rem * BASE;
            cat[n][i] = cur / div;
            rem = cur % div;
        }
        while (cat[n].size() > 1 && cat[n].back() == 0)
        {
            cat[n].pop_back();
        }
    }
    int n;
    while (cin >> n)
    {
        cout << cat[n].back();
        for (int i = (int)cat[n].size() - 2; i >= 0; i--)
        {
            cout << setw(9) << setfill('0') << cat[n][i];
        }
        cout << "\n";
    }
    return 0;
}