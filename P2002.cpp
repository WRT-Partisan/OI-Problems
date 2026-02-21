/*
 * @FilePath: \c++\P2002.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 17:25:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, scc[100005], rd[100005], cnt, ans;
bool book[100005];
vector<int> mp[100005], fmp[100005], q;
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
        if (!scc[i])
            kd2(i, id);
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
void gg()
{
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if (scc[i] != scc[j])
                rd[scc[j]]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos(), gg();
    for (int i = 1; i <= cnt; i++)
        ans += rd[i] == 0;
    cout << ans;
    return 0;
}