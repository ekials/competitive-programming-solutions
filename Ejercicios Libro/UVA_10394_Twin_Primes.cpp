#include <iostream>
#include <vector>

using namespace std;

int main()
{
    const int MAX = 20000000;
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
    vector<int> gem;
    for (int i = 3; i + 2 <= MAX; i += 2)
    {
        if (primo[i] && primo[i + 2])
        {
            gem.push_back(i);
        }
    }
    int s;
    while (cin >> s)
    {
        cout << "(" << gem[s - 1] << ", " << gem[s - 1] + 2 << ")\n";
    }
    return 0;
}