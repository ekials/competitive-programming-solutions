#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int a;
    while (cin >> a && a != 0)
    {
        vector<bool> visto(10000, false);
        int cont = 0;
        while (!visto[a])
        {
            visto[a] = true;
            cont++;
            a = ((a * a) / 100) % 10000;
        }
        cout << cont << "\n";
    }
    return 0;
}