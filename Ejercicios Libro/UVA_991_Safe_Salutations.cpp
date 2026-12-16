#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<long long> cat(11, 0);
    cat[0] = 1;
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cat[i] += cat[j] * cat[i - 1 - j];
        }
    }
    int n;
    bool primero = true;
    while (cin >> n)
    {
        if (!primero)
        {
            cout << "\n";
        }
        primero = false;
        cout << cat[n] << "\n";
    }
    return 0;
}