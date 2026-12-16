#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main()
{
    int n;
    string linea;
    while (cin >> n && n != 0)
    {
        getline(cin, linea);
        getline(cin, linea);
        stringstream ss(linea);
        string op;
        int rot = 0;
        bool ref = false;
        while (ss >> op)
        {
            int k = stoi(op.substr(1));
            if (op[0] == 'r')
            {
                if (!ref)
                {
                    rot = (rot + k) % n;
                }
                else
                {
                    rot = (rot - k % n + n) % n;
                }
            }
            else
            {
                if (k % 2 == 1)
                {
                    ref = !ref;
                }
            }
        }
        int r1 = rot, r2 = (n - rot) % n + 1;
        if (!ref)
        {
            if (r1 == 0)
            {
                cout << "\n";
            }
            else if (r1 <= r2)
            {
                cout << "r" << r1 << "\n";
            }
            else
            {
                cout << "m1 r" << (n - rot) % n << " m1\n";
            }
        }
        else
        {
            int c1 = 1 + rot;
            int c2 = 1 + ((n - rot) % n);
            if (c1 <= c2)
            {
                cout << "r" << rot << " m1\n";
            }
            else
            {
                cout << "m1 r" << (n - rot) % n << "\n";
            }
        }
    }
    return 0;
}