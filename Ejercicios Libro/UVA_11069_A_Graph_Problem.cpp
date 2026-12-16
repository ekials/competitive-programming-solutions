#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<long long> f(77, 0);
    f[1] = 1;
    f[2] = 2;
    f[3] = 2;
    for (int i = 4; i <= 76; i++)
    {
        f[i] = f[i - 2] + f[i - 3];
    }
    int n;
    while (cin >> n)
    {
        cout << f[n] << "\n";
    }
    return 0;
}