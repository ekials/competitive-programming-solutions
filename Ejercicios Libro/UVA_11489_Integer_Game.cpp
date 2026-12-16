#include <iostream>
#include <string>

using namespace std;

int main()
{
    int t, caso = 1;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int suma = 0, m3 = 0;
        for (size_t i = 0; i < s.size(); i++)
        {
            int d = s[i] - '0';
            suma += d;
            if (d % 3 == 0)
            {
                m3++;
            }
        }
        int r = suma % 3;
        bool gana_s = false;
        if (r == 0)
        {
            gana_s = (m3 % 2 == 1);
        }
        else
        {
            bool hay = false;
            for (size_t i = 0; i < s.size(); i++)
            {
                if ((s[i] - '0') % 3 == r)
                {
                    hay = true;
                }
            }
            if (hay)
            {
                gana_s = (m3 % 2 == 0);
            }
        }
        cout << "Case " << caso++ << ": " << (gana_s ? "S\n" : "T\n");
    }
    return 0;
}