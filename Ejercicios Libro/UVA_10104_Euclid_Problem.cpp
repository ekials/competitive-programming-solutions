#include <iostream>

using namespace std;

int main()
{
    long long a, b;
    while (cin >> a >> b)
    {
        long long x = 1, y = 0, x1 = 0, y1 = 1;
        long long a1 = a, b1 = b;
        while (b1 != 0)
        {
            long long q = a1 / b1;
            long long t = a1 % b1;
            a1 = b1;
            b1 = t;
            t = x - q * x1;
            x = x1;
            x1 = t;
            t = y - q * y1;
            y = y1;
            y1 = t;
        }
        cout << x << " " << y << " " << a1 << "\n";
    }
    return 0;
}