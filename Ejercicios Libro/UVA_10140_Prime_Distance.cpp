#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    const int LIM = 46341;
    vector<bool> base(LIM + 1, true);
    vector<long long> primos;
    for (int i = 2; i <= LIM; i++)
    {
        if (base[i])
        {
            primos.push_back(i);
            for (int j = i * i; j <= LIM; j += i)
            {
                base[j] = false;
            }
        }
    }
    long long l, u;
    while (cin >> l >> u)
    {
        long long n = u - l + 1;
        vector<bool> seg(n, true);
        if (l == 1)
        {
            seg[0] = false;
        }
        for (size_t i = 0; i < primos.size(); i++)
        {
            long long p = primos[i];
            long long ini = max(p * p, ((l + p - 1) / p) * p);
            for (long long j = ini; j <= u; j += p)
            {
                seg[j - l] = false;
            }
        }
        long long ant = -1, c1 = -1, c2 = -1, d1 = -1, d2 = -1;
        long long mind = 1e18, maxd = -1;
        for (long long i = 0; i < n; i++)
        {
            if (seg[i])
            {
                long long act = l + i;
                if (ant != -1)
                {
                    if (act - ant < mind)
                    {
                        mind = act - ant;
                        c1 = ant;
                        c2 = act;
                    }
                    if (act - ant > maxd)
                    {
                        maxd = act - ant;
                        d1 = ant;
                        d2 = act;
                    }
                }
                ant = act;
            }
        }
        if (c1 == -1)
        {
            cout << "There are no adjacent primes.\n";
        }
        else
        {
            cout << c1 << "," << c2 << " are closest, " << d1 << "," << d2 << " are most distant.\n";
        }
    }
    return 0;
}