#include <iostream>
#include <vector>

using namespace std;

int main()
{
    const int MAX = 1000000;
    vector<bool> es(MAX + 1, true);
    vector<long long> primos;
    for (int i = 2; i <= MAX; i++)
    {
        if (es[i])
        {
            primos.push_back(i);
            for (long long j = 1LL * i * i; j <= MAX; j += i)
            {
                es[j] = false;
            }
        }
    }
    long long n;
    while (cin >> n && n >= 0)
    {
        for (size_t i = 0; i < primos.size() && primos[i] * primos[i] <= n; i++)
        {
            while (n % primos[i] == 0)
            {
                cout << "    " << primos[i] << "\n";
                n /= primos[i];
            }
        }
        if (n > 1)
        {
            cout << "    " << n << "\n";
        }
        cout << "\n";
    }
    return 0;
}