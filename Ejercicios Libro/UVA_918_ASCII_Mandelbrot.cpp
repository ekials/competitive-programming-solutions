#include <iostream>
#include <string>
using namespace std;

int main() {
    int cases;
    if (!(cin >> cases)) return 0;
    while (cases--) {
        string chars;
        char quote;
        cin >> quote;
        getline(cin, chars, '"');

        double mini, maxi, preci, minr, maxr, precr;
        cin >> mini >> maxi >> preci >> minr >> maxr >> precr;

        for (int r = 0; ; r++) {
            double ci = mini + r * preci;
            if (ci > maxi + 1e-9) break;

            string row = "";
            for (int c = 0; ; c++) {
                double cr = minr + c * precr;
                if (cr > maxr + 1e-9) break;

                double zr = 0.0, zi = 0.0;
                int iter = 0;
                while (iter < 12 && (zr * zr + zi * zi) <= 4.0 + 1e-12) {
                    double nzr = zr * zr - zi * zi + cr;
                    zi = 2.0 * zr * zi + ci;
                    zr = nzr;
                    iter++;
                }

                if (iter == 12 && (zr * zr + zi * zi) <= 4.0 + 1e-12) {
                    row += ' ';
                } else {
                    row += chars[iter - 1];
                }
            }
            cout << row << "\n";
        }
        if (cases) cout << "\n";
    }
    return 0;
}
