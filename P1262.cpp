/*
 * @FilePath: \c++\P1262.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 17:40:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, p, r, u, v, a[3005], id, scc[3005], cnt, ans, minn = INF, rd[3005], num[3005], hp[3005];
bool book[3005], tmp = 1, vis[3005];
vector<int> mp[3005], fmp[3005], qu;
unordered_set<int> e[3005];
void kd1(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i])
            kd1(i);
    qu.push_back(x);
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
    reverse(qu.begin(), qu.end());
    for (auto i : qu)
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
    cin >> n >> p;
    memset(a, 0x3f, sizeof(a));
    for (int i = 1; i <= p; i++)
        cin >> id >> a[id];
    cin >> r;
    for (int i = 1; i <= r; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos();
    gg();
    memset(num, 0x3f, sizeof(num));
    for (int i = 1; i <= n; i++)
        num[scc[i]] = min(num[scc[i]], a[i]);
    memset(hp, 0x3f, sizeof(hp));
    queue<int> q;
    for (int i = 1; i <= cnt; i++)
    {
        if (rd[i] == 0 && vis[i] == 0)
            hp[i] = num[i], q.push(i), vis[i] = 1;
        while (!q.empty())
        {
            int t = q.front();
            q.pop();
            for (auto j : e[t])
            {
                hp[j] = min({hp[j], hp[t], num[j]});
                if (vis[j] == 0)
                    vis[j] = 1, q.push(j);
            }
        }
    }
    for (int i = 1; i <= cnt; i++)
    {
        if (hp[i] == INF)
        {
            ans = -1;
            for (int j = 1; j <= n; j++)
                if (scc[j] == i)
                    minn = min(minn, j);
        }
    }
    if (ans == -1)
    {
        cout << "NO\n";
        cout << minn;
        return 0;
    }
    for (int i = 1; i <= cnt; i++)
        if (rd[i] == 0)
            ans += num[i];
    cout << "YES\n";
    cout << ans;
    return 0;
}