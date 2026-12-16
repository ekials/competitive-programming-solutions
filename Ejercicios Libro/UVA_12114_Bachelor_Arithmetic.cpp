#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    long long b, s;
    int caso = 1;
    while (cin >> b >> s && (b || s))
    {
        cout << "Case " << caso++ << ": ";
        if (b == 1)
        {
            cout << ":-\\\n";
        }
        else if (s >= b)
        {
            cout << ":-|\n";
        }
        else
        {
            cout << ":-(\n";
        }
    }
    return 0;
}