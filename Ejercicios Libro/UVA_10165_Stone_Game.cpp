#include <iostream>

using namespace std;

int main()
{
    int n;
    while (cin >> n && n != 0)
    {
        long long x = 0, a;
        for (int i = 0; i < n; i++)
        {
            cin >> a;
            x ^= a;
        }
        if (x != 0)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
    return 0;
}