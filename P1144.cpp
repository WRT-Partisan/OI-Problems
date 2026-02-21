/*
 * @FilePath: \c++\P1144.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 11:42:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
constexpr int MOD = 100003;
int n, m, u, v, dis[1000005], ans[1000005];
bool book[1000005];
vector<int> mp[1000005];
queue<int> q;
void spfa(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0, q.push(s), book[s] = 1, ans[s] = 1;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        if (dis[t] == INF)
            continue;
        for (auto i : mp[t])
        {
            if (dis[i] > dis[t] + 1)
            {
                dis[i] = dis[t] + 1, ans[i] = ans[t];
                if (book[i] == 0)
                    q.push(i), book[i] = 1;
            }
            else if (dis[i] == dis[t] + 1)
                ans[i] += ans[t], ans[i] %= MOD;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    spfa(1);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << "\n";
    return 0;
}