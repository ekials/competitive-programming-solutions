#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    const int MAXN = 1000000;
    vector<bool> is_prime(MAXN + 1, true);
    vector<int> primes;
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAXN; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
            for (long long j = 1LL * i * i; j <= MAXN; j += i) {
                is_prime[j] = false;
            }
        }
    }

    vector<int> p_cnt(MAXN + 1, 0);
    for (int i = 1; i <= MAXN; i++) {
        p_cnt[i] = p_cnt[i - 1] + (is_prime[i] ? 1 : 0);
    }

    vector<double> sum_e(MAXN + 1, 0.0);
    vector<int> g_cnt(MAXN + 1, 0);
    for (int p : primes) {
        for (int mult = p; mult <= MAXN; mult += p) {
            g_cnt[mult]++;
        }
    }

    vector<double> E(MAXN + 1, 0.0);
    for (int x = 2; x <= MAXN; x++) {
        E[x] = (p_cnt[x] + sum_e[x]) / g_cnt[x];
        if (is_prime[x]) {
            for (int mult = x; mult <= MAXN; mult += x) {
             }
        }
    }

    vector<vector<int>> prime_divs(MAXN + 1);
    for (int p : primes) {
        for (int mult = p; mult <= MAXN; mult += p) {
            prime_divs[mult].push_back(p);
        }
    }
    for (int x = 2; x <= MAXN; x++) {
        double s = 0.0;
        for (int p : prime_divs[x]) {
            s += E[x / p];
        }
        E[x] = (p_cnt[x] + s) / prime_divs[x].size();
    }

    int t;
    if (!(cin >> t)) return 0;
    cout << fixed << setprecision(10);
    for (int tc = 1; tc <= t; tc++) {
        int n;
        cin >> n;
        cout << "Case " << tc << ": " << E[n] << "\n";
    }
    return 0;
}