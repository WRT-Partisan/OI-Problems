/*
 * @FilePath: \c++\T790721.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:06:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[1005][1005], b[1005][1005], c[1005][1005], d[1005][1005];
char op;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n - 1; i++)
        for (int j = 1; j <= m - 1; j++)
            b[i][j] = a[i][j] * a[i + 1][j + 1] - a[i][j + 1] * a[i + 1][j];
    for (int i = 1; i <= n - 2; i++)
        for (int j = 1; j <= m - 2; j++)
            c[i][j] = b[i][j] * b[i + 1][j + 1] - b[i][j + 1] * b[i + 1][j];
    for (int i = 1; i <= n - 3; i++)
        for (int j = 1; j <= m - 3; j++)
            d[i][j] = c[i][j] * c[i + 1][j + 1] - c[i][j + 1] * c[i + 1][j];
    cin >> op;
    if (op == 'A')
    {
        cout << n << " " << m << "\n";
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
                cout << a[i][j] << " ";
            cout << "\n";
        }
    }
    else if (op == 'B')
    {
        cout << n - 1 << " " << m - 1 << "\n";
        for (int i = 1; i <= n - 1; i++)
        {
            for (int j = 1; j <= m - 1; j++)
                cout << b[i][j] << " ";
            cout << "\n";
        }
    }
    else if (op == 'C')
    {
        cout << n - 2 << " " << m - 2 << "\n";
        for (int i = 1; i <= n - 2; i++)
        {
            for (int j = 1; j <= m - 2; j++)
                cout << c[i][j] << " ";
            cout << "\n";
        }
    }
    else if (op == 'D')
    {
        cout << n - 3 << " " << m - 3 << "\n";
        for (int i = 1; i <= n - 3; i++)
        {
            for (int j = 1; j <= m - 3; j++)
                cout << d[i][j] << " ";
            cout << "\n";
        }
    }
    return 0;
}