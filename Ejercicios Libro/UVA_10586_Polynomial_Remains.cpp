#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n, k;
    while (cin >> n >> k && !(n == -1 && k == -1)) 
    {
        vector<long long> a(n + 1);
        for (int i = 0; i <= n; i++) cin >> a[i];
        for (int i = n; i >= k; i--) 
        {
            a[i - k] -= a[i];
            a[i] = 0;
        }
        int deg = n;
        while (deg > 0 && a[deg] == 0) deg--;
        for (int i = 0; i <= deg; i++) 
        {
            cout << a[i] << (i == deg ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}