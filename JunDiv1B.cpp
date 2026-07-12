/*
 * @FilePath: \c++\JunDiv1B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 19:34:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n = (1 << 16), a[20][20], dp[65540][20], pc[65540];
// dp[i][j]: Why can't I use Chinese characters?!
void init()
{
    for (int i = 0; i < 16; i++)
        dp[1 << i][i] = 1;
    for (int i = 0; i < n; i++)
        pc[i] = __builtin_popcount(i);
}
int g(int x, int y)
{
    if (x == y)
        return x;
    if (x > y)
        swap(x, y);
    return a[x][y] == 1 ? x : y;
}
signed main()
{
    freopen("knockout.in", "r", stdin);
    freopen("knockout.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 0; i < 16; i++)
        for (int j = 0; j < 16; j++)
            cin >> a[i][j];
    init();
    for (int u = 0; u < n; u++)
    {
        if (pc[u] == 1 || (pc[u] & (pc[u] - 1)))
            continue;
        for (int l = (u - 1) & u, r = u ^ l; l; l = (l - 1) & u, r = u ^ l)
        {
            if (pc[l] != pc[u] / 2)
                continue;
            for (int i = 0; i < 16; i++)
            {
                if (dp[l][i] == 0)
                    continue;
                for (int j = 0; j < 16; j++)
                {
                    if (dp[r][j] == 0)
                        continue;
                    dp[u][g(i, j)] += dp[l][i] * dp[r][j];
                }
            }
        }
    }
    for (int i = 0; i < 16; i++)
        cout << dp[n - 1][i] << "\n";
    return 0;
}