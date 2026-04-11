/*
 * @FilePath: \c++\P15804.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-04 14:10:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Que
{
    int id, x, y;
    bool operator<(const Que &a) const { return this->x < a.x; }
} qu[100005];
int n, m, r[100005], d[100005], ans[100005];
vector<int> mp[100005];
queue<int> q;
void bfs(int x)
{
    memset(d, 0, sizeof(d)), q.push(x);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        if (t == 1)
            continue;
        if (!d[t - 1])
            d[t - 1] = d[t] + 1, q.push(t - 1);
        if (r[t] && !d[r[t]])
            d[r[t]] = d[t] + 1, q.push(r[t]);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> r[i];
    for (int i = 1; i <= m; i++)
        cin >> qu[i].x >> qu[i].y, qu[i].id = i;
    sort(qu + 1, qu + m + 1);
    for (int i = 1, p = 1, lst = 0; i <= n && p <= m; i++)
    {
        if (r[i])
            bfs(i), lst = i;
        while (qu[p].x == i && p <= m)
        {
            if (qu[p].y >= lst)
                ans[qu[p].id] = qu[p].x - qu[p].y;
            else
                ans[qu[p].id] = qu[p].x - lst + d[qu[p].y];
            p++;
        }
    }
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}