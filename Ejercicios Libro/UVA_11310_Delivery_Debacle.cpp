#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<long long> f(41, 0);
    f[0] = 1;
    f[1] = 1;
    f[2] = 5;
    for (int i = 3; i <= 40; i++)
    {
        f[i] = f[i - 1] + 4 * f[i - 2] + 2 * f[i - 3];
    }
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        cout << f[n] << "\n";
    }
    return 0;
}