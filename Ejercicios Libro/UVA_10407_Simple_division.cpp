#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>

using namespace std;

int main()
{
    long long x;
    while (cin >> x && x != 0)
    {
        vector<long long> v;
        v.push_back(x);
        while (cin >> x && x != 0)
        {
            v.push_back(x);
        }
        long long g = 0;
        for (size_t i = 1; i < v.size(); i++)
        {
            g = __gcd(g, llabs(v[i] - v[i - 1]));
        }
        cout << g << "\n";
    }
    return 0;
}