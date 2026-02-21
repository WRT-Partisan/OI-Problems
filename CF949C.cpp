/*
 * @FilePath: \c++\CF949C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 08:23:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, h, a[100005], x, y, scc[100005], cnt, ans, rd[100005], num[100005];
bool book[100005], tmp = 1;
vector<int> mp[100005], fmp[100005], q;
unordered_set<int> e[100005];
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
    cin >> n >> m >> h;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
    {
        cin >> x >> y;
        if ((a[x] + 1) % h == a[y])
            mp[x].push_back(y), fmp[y].push_back(x);
        if ((a[y] + 1) % h == a[x])
            mp[y].push_back(x), fmp[x].push_back(y);
    }
    kos(), gg();
    num[0] = 1e18;
    for (int i = 1; i <= n; i++)
        num[scc[i]]++;
    for (int i = 1; i <= cnt; i++)
        if (e[i].size() == 0 && num[i] < num[ans])
            ans = i;
    cout << num[ans] << "\n";
    for (int i = 1; i <= n; i++)
        if (scc[i] == ans)
            cout << i << " ";
    return 0;
}