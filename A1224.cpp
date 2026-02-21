#include <iostream>
using namespace std;

int main()
{
    int s, u, a;
    cin >> s >> u;
    a = 8 * 60 - 10;
    if (s % u == 0)
        a -= s / u;
    else
        a -= s / u + 1;
    if (a < 0)
    {
        a += (24 * 60);
        if (a < 8 * 60)
            cout << 0;
        else
        {
            if (a / 60 < 10)
            {
                if (a % 60 < 10)
                    cout << 0 << a / 60 << ":" << 0 << a % 60;
                else
                    cout << 0 << a / 60 << ":" << a % 60;
            }
            else
            {
                if (a % 60 < 10)
                    cout << a / 60 << ":" << 0 << a % 60;
                else
                    cout << a / 60 << ":" << a % 60;
            }
        }
    }
    else
    {
        if (a / 60 < 10)
        {
            if (a % 60 < 10)
                cout << 0 << a / 60 << ":" << 0 << a % 60;
            else
                cout << 0 << a / 60 << ":" << a % 60;
        }
        else
        {
            if (a % 60 < 10)
                cout << a / 60 << ":" << 0 << a % 60;
            else
                cout << a / 60 << ":" << a % 60;
        }
    }

    return 0;
}