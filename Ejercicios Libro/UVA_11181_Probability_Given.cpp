#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main()
{
    int n, r, caso = 1;
    while (cin >> n >> r && (n || r))
    {
        vector<double> p(n);
        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }
        vector<double> suma(n, 0.0);
        double total = 0.0;
        for (int mask = 0; mask < (1 << n); mask++)
        {
            if (__builtin_popcount(mask) == r)
            {
                double prob = 1.0;
                for (int i = 0; i < n; i++)
                {
                    if (mask & (1 << i))
                    {
                        prob *= p[i];
                    }
                    else
                    {
                        prob *= (1.0 - p[i]);
                    }
                }
                total += prob;
                for (int i = 0; i < n; i++)
                {
                    if (mask & (1 << i))
                    {
                        suma[i] += prob;
                    }
                }
            }
        }
        cout << "Case " << caso++ << ":\n";
        cout << fixed << setprecision(6);
        for (int i = 0; i < n; i++)
        {
            cout << suma[i] / total << "\n";
        }
    }
    return 0;
}