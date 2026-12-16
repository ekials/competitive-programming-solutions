#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() 
{
    int s;
    if (!(cin >> s)) return 0;
    cout << fixed << setprecision(4);
    while (s--) 
    {
        int n, i;
        double p;
        cin >> n >> p >> i;
        if (p == 0.0)cout << 0.0000 << "\n"; 
        else 
        {
            double q = 1.0 - p;
            double ans = (p * pow(q, i - 1)) / (1.0 - pow(q, n));
            cout << ans << "\n";
        }
    }
    return 0;
}