#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long g, l;
        cin >> g >> l;
        if (l % g == 0)
        {
            cout << g << " " << l << "\n";
        }
        else
        {
            cout << -1 << "\n";
        }
    }
    return 0;
}