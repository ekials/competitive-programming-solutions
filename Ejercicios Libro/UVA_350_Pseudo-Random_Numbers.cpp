#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int z, i, m, l, caso = 1;
    while (cin >> z >> i >> m >> l && (z || i || m || l))
    {
        vector<int> paso(m, 0);
        int cont = 1;
        while (paso[l] == 0)
        {
            paso[l] = cont++;
            l = (1LL * z * l + i) % m;
        }
        cout << "Case " << caso++ << ": " << cont - paso[l] << "\n";
    }
    return 0;
}