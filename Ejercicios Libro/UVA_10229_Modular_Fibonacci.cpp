#include <iostream>

using namespace std;

int main()
{
    long long n, m;
    while (cin >> n >> m)
    {
        long long mod = 1LL << m;
        if (n == 0)
        {
            cout << 0 << "\n";
            continue;
        }
        long long r00 = 1 % mod, r01 = 0, r10 = 0, r11 = 1 % mod;
        long long b00 = 1 % mod, b01 = 1 % mod, b10 = 1 % mod, b11 = 0;
        long long p = n - 1;
        while (p > 0)
        {
            if (p & 1)
            {
                long long t00 = (r00 * b00 + r01 * b10) % mod;
                long long t01 = (r00 * b01 + r01 * b11) % mod;
                long long t10 = (r10 * b00 + r11 * b10) % mod;
                long long t11 = (r10 * b01 + r11 * b11) % mod;
                r00 = t00;
                r01 = t01;
                r10 = t10;
                r11 = t11;
            }
            long long t00 = (b00 * b00 + b01 * b10) % mod;
            long long t01 = (b00 * b01 + b01 * b11) % mod;
            long long t10 = (b10 * b00 + b11 * b10) % mod;
            long long t11 = (b10 * b01 + b11 * b11) % mod;
            b00 = t00;
            b01 = t01;
            b10 = t10;
            b11 = t11;
            p >>= 1;
        }
        cout << r00 << "\n";
    }
    return 0;
}