/*
 * @FilePath: \c++\xor.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-05 14:30:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, r, c, l, s, cf[2005][2005], f[2005][2005], ans;
signed main()
{
    freopen("xor.in", "r", stdin);
    freopen("xor.out", "w", stdout);
    cin >> n >> q;
    while (q--)
    {
        cin >> r >> c >> l >> s;
        cf[r][c] += s;
        cf[r + l][c + l] -= s;
        f[r + l][c] += s;
        f[r + l][c + l] -= s;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cf[i][j] += cf[i - 1][j - 1] + cf[i - 1][j] - (i < 2 ? 0 : cf[i - 2][j - 1]);
            f[i][j] += f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1];
            ans ^= cf[i][j] - f[i][j];
        }
    }
    cout << ans;
    return 0;
}