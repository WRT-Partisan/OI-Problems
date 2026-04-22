/*
 * @FilePath: \c++\CF1388C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 13:47:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, h[100005], u, v, l[100005], d[100005];
vector<int> mp[100005];
bool dfs(int x, int f)
{
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        if (dfs(i, x) == 0)
            return 0;
        l[x] += l[i], d[x] += d[i];
    }
    int uh = (d[x] + l[x] - h[x]) / 2, hp = d[x] + l[x] - uh;
    if (abs(l[x] - d[x]) % 2 != abs(h[x]) % 2 || d[x] < uh || uh < 0 || hp < 0)
        return 0;
    d[x] = uh, l[x] = hp;
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> d[i];
        for (int i = 1; i <= n; i++)
            cin >> h[i];
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        cout << (dfs(1, 0) ? "yes\n" : "no\n");
        for (int i = 1; i <= n; i++)
            l[i] = d[i] = h[i] = 0, mp[i].clear();
    }
    return 0;
}