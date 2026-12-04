#include <iostream>
#include <string>
using namespace std;

int main() {
    int cases;
    if (!(cin >> cases)) return 0;
    while (cases--) {
        string chars;
        double mini, maxi, preci, minr, maxr, precr;
        cin >> chars >> mini >> maxi >> preci >> minr >> maxr >> precr;
        chars += ' ';
        for (double ci = mini; ci <= maxi + 1e-9; ci += preci) {
            string row = "";
            for (double cr = minr; cr <= maxr + 1e-9; cr += precr) {
                double zr = 0.0, zi = 0.0;
                int iter = 0;
                while (iter < 12 && (zr * zr + zi * zi) <= 4.0 + 1e-12) {
                    double nzr = zr * zr - zi * zi + cr;
                    zi = 2.0 * zr * zi + ci;
                    zr = nzr;
                    iter++;
                }
                row += chars[iter];
            }
            cout << row << "\n";
        }
        if (cases) cout << "\n";
    }
    return 0;
}