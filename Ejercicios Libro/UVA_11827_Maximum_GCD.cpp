#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    string linea;
    getline(cin, linea);
    while (n--)
    {
        getline(cin, linea);
        stringstream ss(linea);
        vector<int> v;
        int x;
        while (ss >> x)
        {
            v.push_back(x);
        }
        int ans = 0;
        for (size_t i = 0; i < v.size(); i++)
        {
            for (size_t j = i + 1; j < v.size(); j++)
            {
                ans = max(ans, __gcd(v[i], v[j]));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}