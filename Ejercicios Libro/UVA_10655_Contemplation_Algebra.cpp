#include <iostream>

using namespace std;

int main()
{
    long long p, q, n;
    while (cin >> p >> q && (cin >> n))
    {
        if (n == 0)
        {
            cout << 2 << "\n";
            continue;
        }
        long long r00 = 1, r01 = 0, r10 = 0, r11 = 1;
        long long b00 = p, b01 = -q, b10 = 1, b11 = 0;
        long long e = n - 1;
        while (e > 0)
        {
            if (e & 1)
            {
                long long t00 = r00 * b00 + r01 * b10;
                long long t01 = r00 * b01 + r01 * b11;
                long long t10 = r10 * b00 + r11 * b10;
                long long t11 = r10 * b01 + r11 * b11;
                r00 = t00;
                r01 = t01;
                r10 = t10;
                r11 = t11;
            }
            long long t00 = b00 * b00 + b01 * b10;
            long long t01 = b00 * b01 + b01 * b11;
            long long t10 = b10 * b00 + b11 * b10;
            long long t11 = b10 * b01 + b11 * b11;
            b00 = t00;
            b01 = t01;
            b10 = t10;
            b11 = t11;
            e >>= 1;
        }
        cout << r00 * p + r01 * 2 << "\n";
    }
    return 0;
}