/*
 * @FilePath: \c++\B3609.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-02 20:02:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, scc[10005], cnt;
bool book[10005];
vector<int> mp[10005], fmp[10005], q, g[10005];
void kd1(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i])
            kd1(i);
    q.push_back(x);
}
void kd2(int x, int u)
{
    scc[x] = u, g[u].push_back(x);
    for (auto i : fmp[x])
        if (!scc[i])
            kd2(i, u);
}
void kos()
{
    for (int i = 1; i <= n; i++)
        if (!book[i])
            kd1(i);
    reverse(q.begin(), q.end());
    for (auto i : q)
        if (!scc[i])
            kd2(i, ++cnt);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    while (m--)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos(), memset(book, 0, sizeof(book));
    cout << cnt << "\n";
    for (int i = 1; i <= cnt; i++)
        sort(g[i].begin(), g[i].end());
    for (int i = 1; i <= n; i++)
    {
        if (book[scc[i]])
            continue;
        for (auto j : g[scc[i]])
            cout << j << " ";
        cout << "\n", book[scc[i]] = 1;
    }
    return 0;
}