#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    vector<vector<long long>> c(51, vector<long long>(51, 0));
    for (int i = 0; i <= 50; i++)
    {
        c[i][0] = c[i][i] = 1;
        for (int j = 1; j < i; j++)
        {
            c[i][j] = c[i - 1][j - 1] + c[i - 1][j];
        }
    }
    int t, caso = 1;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int mas = s.find('+');
        int par = s.find(')');
        int gorro = s.find('^');
        string a = s.substr(1, mas - 1);
        string b = s.substr(mas + 1, par - mas - 1);
        int k = stoi(s.substr(gorro + 1));
        cout << "Case " << caso++ << ": ";
        for (int i = 0; i <= k; i++)
        {
            if (i > 0)
            {
                cout << "+";
            }
            if (c[k][i] > 1)
            {
                cout << c[k][i] << "*";
            }
            int pa = k - i, pb = i;
            if (pa > 0)
            {
                cout << a;
                if (pa > 1)
                {
                    cout << "^" << pa;
                }
            }
            if (pa > 0 && pb > 0)
            {
                cout << "*";
            }
            if (pb > 0)
            {
                cout << b;
                if (pb > 1)
                {
                    cout << "^" << pb;
                }
            }
        }
        cout << "\n";
    }
    return 0;
}