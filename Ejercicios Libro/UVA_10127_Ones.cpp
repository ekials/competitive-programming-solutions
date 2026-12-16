#include <iostream>

using namespace std;

int main()
{
    int n;
    while (cin >> n)
    {
        int r = 1 % n, d = 1;
        while (r != 0)
        {
            r = (r * 10 + 1) % n;
            d++;
        }
        cout << d << "\n";
    }
    return 0;
}