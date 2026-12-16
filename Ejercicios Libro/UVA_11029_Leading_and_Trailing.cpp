#include <iostream>
#include <cmath>
#include <cstdio>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        double x = k * log10((double)n);
        x -= floor(x);
        int primeros = (int)floor(pow(10.0, x) * 100.0 + 1e-9);
        long long ultimos = 1, base = n % 1000, exp = k;
        while (exp > 0)
        {
            if (exp & 1)
            {
                ultimos = (ultimos * base) % 1000;
            }
            base = (base * base) % 1000;
            exp >>= 1;
        }
        printf("%d...%03lld\n", primeros, ultimos);
    }
    return 0;
}