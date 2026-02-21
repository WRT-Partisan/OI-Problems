/*
 * @FilePath: \c++\ABC366G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-04 15:23:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, ans[65];
bitset<65> a[65], t[65];
int gauss(int n, int m)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= m; j++)
        {
            if (a[j][i])
            {
                swap(a[i], a[j]);
                break;
            }
        }
        if (!a[i][i])
            continue;
        for (int j = 1; j <= m; j++)
            if (j != i && a[j][i])
                a[j] ^= a[i];
    }
    return !a[m][n + 1];
}
bool work()
{
    for (int i = 1, w = 1; i <= n; i++, w <<= 1)
    {
        for (int j = 1; j <= n; j++)
            a[j] = t[j];
        for (int j = 1; j <= n; j++)
            a[n + 1][j] = 0;
        a[n + 1][i] = a[n + 1][n + 1] = 1;
        if (gauss(n, n + 1) == 0)
            return 0;
        for (int j = 1; j <= n; j++)
            if (a[j][n + 1])
                ans[j] |= w;
    }
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, t[u][v] = t[v][u] = 1;
    if (!work())
        cout << "No", exit(0);
    cout << "Yes\n";
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}