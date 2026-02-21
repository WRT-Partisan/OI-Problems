/*
 * @FilePath: \c++\CF379F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 10:03:35
 */
#include <bits/stdc++.h>
using namespace std;
int q, u, fa[1000010][25], dep[1000010], ans = 0, a = 1, b = 1;
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];
    return fa[x][0];
}
void add(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
    if (dep[x] + dep[a] - 2 * dep[lca(x, a)] > ans)
        b = x, ans++;
    if (dep[x] + dep[b] - 2 * dep[lca(x, b)] > ans)
        a = x, ans++;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    add(2, 1);
    add(3, 1);
    add(4, 1);
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        cin >> u;
        add(i * 2 + 3, u);
        add(i * 2 + 4, u);
        cout << ans << "\n";
    }
    return 0;
}