#include <iostream>
#include <vector>

using namespace std;

int main()
{
    const int MAX = 1000000;
    vector<bool> primo(MAX + 1, true);
    primo[0] = primo[1] = false;
    for (int i = 2; i * i <= MAX; i++)
    {
        if (primo[i])
        {
            for (int j = i * i; j <= MAX; j += i)
            {
                primo[j] = false;
            }
        }
    }
    int n;
    while (cin >> n && n != 0)
    {
        for (int a = 3; a <= n / 2; a += 2)
        {
            if (primo[a] && primo[n - a])
            {
                cout << n << " = " << a << " + " << n - a << "\n";
                break;
            }
        }
    }
    return 0;
}