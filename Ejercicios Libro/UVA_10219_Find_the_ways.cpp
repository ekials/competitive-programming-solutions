#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main()
{
    long long n, k;
    while (cin >> n >> k)
    {
        k = min(k, n - k);
        double dig = 0.0;
        for (long long i = 0; i < k; i++)
        {
            dig += log10((double)(n - i)) - log10((double)(i + 1));
        }
        cout << (long long)floor(dig) + 1 << "\n";
    }
    return 0;
}