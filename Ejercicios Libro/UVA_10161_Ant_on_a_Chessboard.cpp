#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    long long n;
    while (cin >> n && n != 0)
    {
        long long k = (long long)ceil(sqrt((double)n));
        long long diag = k * k - k + 1;
        long long x = k, y = k;
        if (k % 2 == 1)
        {
            if (n > diag)
            {
                x -= (n - diag);
            }
            else
            {
                y -= (diag - n);
            }
        }
        else
        {
            if (n > diag)
            {
                y -= (n - diag);
            }
            else
            {
                x -= (diag - n);
            }
        }
        cout << x << " " << y << "\n";
    }
    return 0;
}