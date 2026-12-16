#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    long long n;
    while (cin >> n && n != 0)
    {
        n = llabs(n);
        long long ult = -1;
        int cont = 0;
        for (long long i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                cont++;
                ult = i;
                while (n % i == 0)
                {
                    n /= i;
                }
            }
        }
        if (n > 1)
        {
            cont++;
            ult = n;
        }
        if (cont <= 1)
        {
            cout << -1 << "\n";
        }
        else
        {
            cout << ult << "\n";
        }
    }
    return 0;
}