#include <iostream>

using namespace std;

int main()
{
    char c;
    int r = 0;
    while (cin >> c)
    {
        if (c == '#')
        {
            if (r == 0)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
            r = 0;
        }
        else if (c == '0' || c == '1')
        {
            r = (r * 2 + (c - '0')) % 131071;
        }
    }
    return 0;
}