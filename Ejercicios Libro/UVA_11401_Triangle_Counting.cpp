#include <iostream>
#include <vector>

using namespace std;

int main()
{
    const int MAX = 1000000;
    vector<unsigned long long> f(MAX + 1, 0);
    for (unsigned long long i = 4; i <= MAX; i++)
    {
        f[i] = f[i - 1] + ((i - 1) * (i - 2) / 2 - (i - 1) / 2) / 2;
    }
    int n;
    while (cin >> n && n >= 3)
    {
        cout << f[n] << "\n";
    }
    return 0;
}