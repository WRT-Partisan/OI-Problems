/*
 * @FilePath: \c++\ABC450E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-21 19:56:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MX = 1e18;
string x, y;
int q, l, r, sx[10005][26], sy[10005][26], nx, ny, num[100][26], s[100], nt;
char c;
int dfs(int n, int x, int c)
{
    if (x == 0)
        return 0;
    if (n == 1)
        return sx[min(x, nx)][c];
    if (n == 2)
        return sy[min(x, ny)][c];
    if (x == s[n])
        return num[n][c];
    if (x <= s[n - 1])
        return dfs(n - 1, x, c);
    return num[n - 1][c] + dfs(n - 2, x - s[n - 1], c);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y >> q;
    nx = x.size(), ny = y.size();
    for (int i = 0; i < nx; i++)
    {
        for (int j = 0; j < 26; j++)
            sx[i + 1][j] = sx[i][j];
        sx[i + 1][x[i] - 'a']++;
    }
    for (int i = 0; i < ny; i++)
    {
        for (int j = 0; j < 26; j++)
            sy[i + 1][j] = sy[i][j];
        sy[i + 1][y[i] - 'a']++;
    }
    s[1] = nx, s[2] = ny;
    for (int i = 0; i < nx; i++)
        num[1][x[i] - 'a']++;
    for (int i = 0; i < ny; i++)
        num[2][y[i] - 'a']++;
    for (nt = 3;; nt++)
    {
        s[nt] = s[nt - 1] + s[nt - 2];
        for (int i = 0; i < 26; i++)
            num[nt][i] = num[nt - 1][i] + num[nt - 2][i];
        if (s[nt] >= MX)
            break;
    }
    while (q--)
        cin >> l >> r >> c, cout << dfs(nt, r, c - 'a') - dfs(nt, l - 1, c - 'a') << "\n";
    return 0;
}