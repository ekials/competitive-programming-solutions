#include <iostream>
using namespace std;

int main() 
{
    long long n;
    while (cin >> n && n != 0) {
        long long temp = n;
        long long ans = 1;
        for (long long i = 2; i * i <= temp; i++) {
            if (temp % i == 0) {
                long long cnt = 0;
                while (temp % i == 0) {
                    cnt++;
                    temp /= i;
                }
                ans *= (2 * cnt + 1);
            }
        }
        if (temp > 1) ans *= 3;
        cout << n << " " << (ans + 1) / 2 << "\n";
    }
    return 0;
}