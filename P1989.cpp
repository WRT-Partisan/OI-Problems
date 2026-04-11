/*
 * @FilePath: \c++\P1989.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-26 16:47:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Edge
{
    int u, v;
} e[200005];
int n, m, u, v, d[200005], ans, b[200005];
vector<int> mp[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v, d[e[i].u]++, d[e[i].v]++;
    for (int i = 1; i <= m; i++)
    {
        if (d[e[i].u] < d[e[i].v] || (d[e[i].u] == d[e[i].v] && e[i].u > e[i].v))
            swap(e[i].u, e[i].v);
        mp[e[i].u].push_back(e[i].v);
    }
    for (int x = 1; x <= n; x++)
    {
        for (auto i : mp[x])
            b[i] = x;
        for (auto i : mp[x])
            for (auto j : mp[i])
                if (b[j] == x)
                    ans++;
    }
    cout << ans;
    return 0;
}