#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long l, u;
        cin >> l >> u;
        long long mejor = l, maxd = 0;
        for (long long x = l; x <= u; x++)
        {
            long long temp = x, div = 1;
            for (long long i = 2; i * i <= temp; i++)
            {
                if (temp % i == 0)
                {
                    long long e = 0;
                    while (temp % i == 0)
                    {
                        temp /= i;
                        e++;
                    }
                    div *= (e + 1);
                }
            }
            if (temp > 1)
            {
                div *= 2;
            }
            if (div > maxd)
            {
                maxd = div;
                mejor = x;
            }
        }
        cout << "Between " << l << " and " << u << ", " << mejor << " has a maximum of " << maxd << " divisors.\n";
    }
    return 0;
}