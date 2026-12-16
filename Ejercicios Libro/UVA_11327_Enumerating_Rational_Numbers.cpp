#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    const int MAX = 200000;
    vector<long long> phi(MAX + 1);
    for (int i = 0; i <= MAX; i++)
    {
        phi[i] = i;
    }
    for (int i = 2; i <= MAX; i++)
    {
        if (phi[i] == i)
        {
            for (int j = i; j <= MAX; j += i)
            {
                phi[j] -= phi[j] / i;
            }
        }
    }
    vector<long long> acum(MAX + 1, 0);
    acum[0] = 1;
    acum[1] = 2;
    for (int i = 2; i <= MAX; i++)
    {
        acum[i] = acum[i - 1] + phi[i];
    }
    long long k;
    while (cin >> k && k != 0)
    {
        if (k == 1)
        {
            cout << "0/1\n";
            continue;
        }
        int d = lower_bound(acum.begin(), acum.end(), k) - acum.begin();
        long long faltan = k - acum[d - 1];
        for (int num = 1; num <= d; num++)
        {
            if (__gcd(num, d) == 1)
            {
                faltan--;
                if (faltan == 0)
                {
                    cout << num << "/" << d << "\n";
                    break;
                }
            }
        }
    }
    return 0;
}