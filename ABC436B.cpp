/*
 * @FilePath: \c++\ABC436B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 19:51:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[100][100], x, y, k, cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    a[0][y = (n - 1) / 2] = k = 1;
    for (int i = 1; i < n * n; i++)
    {
        if (a[(x - 1 + n) % n][(y + 1) % n] == 0)
            x = (x - 1 + n) % n, y = (y + 1) % n, a[x][y] = ++k;
        else
            x = (x + 1) % n, a[x][y] = ++k;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << a[i][j] << " ";
        cout << "\n";
    }
    return 0;
}