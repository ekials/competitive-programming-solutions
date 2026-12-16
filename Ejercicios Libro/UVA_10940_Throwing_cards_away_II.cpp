#include <iostream>

using namespace std;

int main()
{
    int n;
    while (cin >> n && n != 0)
    {
        int p = 1;
        while ((p << 1) < n)
        {
            p <<= 1;
        }
        if (n == 1)
        {
            cout << 1 << "\n";
        }
        else
        {
            cout << 2 * (n - p) << "\n";
        }
    }
    return 0;
}