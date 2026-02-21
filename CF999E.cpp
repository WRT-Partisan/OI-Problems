/*
 * @FilePath: \c++\CF999E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 08:44:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, s, u, v, scc[50005], cnt, ans, rd[50005];
bool book[50005];
vector<int> mp[50005], fmp[50005], q;
unordered_set<int> e[50005];
void kd1(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i])
            kd1(i);
    q.push_back(x);
}
void kd2(int x, int id)
{
    scc[x] = id;
    for (auto i : fmp[x])
        if (scc[i] == 0)
            kd2(i, id);
}
void kos()
{
    for (int i = 1; i <= n; i++)
        if (!book[i])
            kd1(i);
    reverse(q.begin(), q.end());
    for (auto i : q)
        if (scc[i] == 0)
            kd2(i, ++cnt);
}
void gg()
{
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if (scc[i] != scc[j])
                e[scc[i]].insert(scc[j]), rd[scc[j]]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos(), gg();
    for (int i = 1; i <= cnt; i++)
        if (rd[i] == 0)
            ans++;
    cout << ans - (rd[scc[s]] == 0);
    return 0;
}