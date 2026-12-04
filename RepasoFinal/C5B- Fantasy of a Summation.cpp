#include <iostream>
using namespace std;

int main() 
{
    int t;
    if (!(cin >> t)) return 0;
    for (int tc = 1; tc <= t; tc++) {
        long long n, k, mod;
        cin >> n >> k >> mod;
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            sum = (sum + x) % mod;
        }
        long long base = n % mod;
        long long exp = k - 1;
        long long pw = 1 % mod;
        while (exp > 0) {
            if (exp & 1) pw = (pw * base) % mod;
            base = (base * base) % mod;
            exp >>= 1;
        }
        long long ans = (((k % mod) * pw) % mod * sum) % mod;
        cout << "Case " << tc << ": " << ans << "\n";
    }
    return 0;
}