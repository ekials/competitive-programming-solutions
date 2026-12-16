#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    int t, caso = 1;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        double esp = 0.0, pos = 0.0;
        for (int i = 0; i < n; i++)
        {
            double x, p;
            cin >> x >> p;
            esp += p * fabs(x);
            if (x > 0)
            {
                pos += p;
            }
        }
        cout << "Case " << caso++ << ": ";
        if (pos == 0.0)
        {
            cout << "God! Save me\n";
        }
        else
        {
            cout << fixed << setprecision(2) << esp / pos << "\n";
        }
    }
    return 0;
}