#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    vector<string> pais(16);
    for (int i = 0; i < 16; i++)
    {
        cin >> pais[i];
    }
    vector<vector<double>> g(16, vector<double>(16));
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {
            cin >> g[i][j];
            g[i][j] /= 100.0;
        }
    }
    vector<double> dp(16, 1.0);
    for (int r = 0; r < 4; r++)
    {
        vector<double> sig(16, 0.0);
        int tam = 1 << r;
        for (int i = 0; i < 16; i++)
        {
            int bloque = i / tam;
            int rival = (bloque % 2 == 0) ? (bloque + 1) * tam : (bloque - 1) * tam;
            for (int j = rival; j < rival + tam; j++)
            {
                sig[i] += dp[i] * dp[j] * g[i][j];
            }
        }
        dp = sig;
    }
    cout << fixed << setprecision(2);
    for (int i = 0; i < 16; i++)
    {
        cout << left << setw(10) << pais[i] << " p=" << dp[i] * 100.0 << "%\n";
    }
    return 0;
}