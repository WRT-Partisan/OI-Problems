/*
 * @FilePath: \c++\P8817.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 16:19:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k, u, v, a[2505], dis[2505], ans;
bool book[2505], bk[2505];
vector<int> mp[2505];
vector<int> fmp[2505];
set<pair<int, int>> mx[2505];
queue<int> q;
void bfs(int s)
{
    while (!q.empty())
        q.pop();
    q.push(s), bk[s] = 1;
    memset(bk, 0, sizeof(bk));
    memset(dis, 0, sizeof(dis));
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        if (t != s)
            fmp[s].push_back(t);
        for (auto i : mp[t])
        {
            if (bk[i])
                continue;
            bk[i] = 1, dis[i] = dis[t] + 1;
            if (dis[i] > k + 1)
                continue;
            if (s != 1 && book[i])
                mx[s].emplace(a[i], i);
            if (mx[s].size() > 3)
                mx[s].erase(mx[s].begin());
            q.push(i);
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 2; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    bfs(1);
    for (auto i : fmp[1])
        book[i] = 1;
    for (int i = 2; i <= n; i++)
        bfs(i);
    for (int i = 2; i <= n; i++)
    {
        for (int j : fmp[i])
        {
            if (i == j)
                continue;
            for (auto [a1, w1] : mx[i])
            {
                if (w1 == j || !book[w1])
                    continue;
                for (auto [a2, w2] : mx[j])
                {
                    if (w2 == i || w2 == w1 || !book[w2])
                        continue;
                    ans = max(ans, a1 + a[i] + a[j] + a2);
                }
            }
        }
    }
    cout << ans;
    return 0;
}
