/*
 * @FilePath: \c++\P2341.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 17:04:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, scc[10005], cnt, rd[10005], num, ans, ss[10005];
bool kb[10005];
vector<int> mp[10005], fmp[10005], q;
unordered_set<int> smp[10005];
void kd1(int x)
{
    kb[x] = 1;
    for (auto i : mp[x])
        if (!kb[i])
            kd1(i);
    q.push_back(x);
}
void kd2(int x, int id)
{
    scc[x] = id, ss[id]++;
    for (auto i : fmp[x])
        if (scc[i] == 0)
            kd2(i, id);
}
void kos()
{
    for (int i = 1; i <= n; i++)
        if (!kb[i])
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
                smp[scc[i]].insert(scc[j]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos(), gg();
    for (int i = 1; i <= cnt; i++)
        if (smp[i].size() == 0)
            num++, ans = i;
    cout << (num == 1 ? ss[ans] : 0);
    return 0;
}