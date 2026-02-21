/*
 * @FilePath: \c++\CF1276B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 15:40:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, a, b, u, v, s1, s2;
bool b1[200005], b2[200005];
vector<int> mp[200005];
void dfs1(int x)
{
    b1[x] = 1;
    if (x == b)
        return;
    for (auto i : mp[x])
        if (!b1[i])
            dfs1(i);
}
void dfs2(int x)
{
    b2[x] = 1;
    if (x == a)
        return;
    for (auto i : mp[x])
        if (!b2[i])
            dfs2(i);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        s1 = s2 = 0;
        fill(b1 + 1, b1 + n + 1, 0), fill(b2 + 1, b2 + n + 1, 0);
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n >> m >> a >> b;
        for (int i = 1; i <= m; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs1(a), dfs2(b);
        for (int i = 1; i <= n; i++)
            s1 += b1[i] == 0, s2 += b2[i] == 0;
        cout << s1 * s2 << "\n";
    }
    return 0;
}