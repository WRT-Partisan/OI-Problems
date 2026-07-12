/*
 * @FilePath: \c++\JunDiv1D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 19:35:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, a[15005], q, x, v;
int dfs(int x, int s)
{
    if (s == k)
        return 1;
    if (s > k || x > n)
        return 0;
    return dfs(x + 1, s) || dfs(x + 1, s + a[x]);
}
signed main()
{
    freopen("superset.in", "r", stdin);
    freopen("superset.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> q;
    while (q--)
        cin >> x >> v, a[x] = v, cout << dfs(1, 0) << "\n";
    return 0;
}