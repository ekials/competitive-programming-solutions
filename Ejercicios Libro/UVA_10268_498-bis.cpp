#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

int main()
{
    long long x;
    string linea;
    while (cin >> x)
    {
        getline(cin, linea);
        getline(cin, linea);
        stringstream ss(linea);
        vector<long long> coef;
        long long c;
        while (ss >> c)
        {
            coef.push_back(c);
        }
        int n = (int)coef.size() - 1;
        long long ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans = ans * x + coef[i] * (n - i);
        }
        cout << ans << "\n";
    }
    return 0;
}