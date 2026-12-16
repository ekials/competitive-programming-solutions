#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    unsigned long long n, m;
    while (cin >> n >> m && (n || m))
    {
        if (n > m)
        {
            swap(n, m);
        }
        unsigned long long ans = n * m * (m - 1) + m * n * (n - 1);
        ans += 2 * (2 * n * (n - 1) * (n - 2) / 3 + (m - n + 1) * n * (n - 1));
        cout << ans << "\n";
    }
    return 0;
}
