/*
 * @FilePath: \c++\P6577.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 13:55:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, mp[505][505], u, v, w, lw[505], rw[505], pre[505], book[505], sl[505], res[505];
void bfs(int s)
{
    for (int i = 1; i <= n; i++)
        sl[i] = INF, pre[i] = 0, book[i] = 0;
    int x = 0, nxt = 0;
    for (res[x] = s; res[x] != 0; x = nxt)
    {
        book[x] = 1;
        int d = INF;
        for (int i = 1; i <= n; i++)
        {
            if (!book[i])
            {
                if (sl[i] > lw[res[x]] + rw[i] - mp[res[x]][i])
                    sl[i] = lw[res[x]] + rw[i] - mp[res[x]][i], pre[i] = x;
                if (sl[i] < d)
                    d = sl[i], nxt = i;
            }
        }
        for (int i = 0; i <= n; i++)
        {
            if (book[i])
                lw[res[i]] -= d, rw[i] += d;
            else
                sl[i] -= d;
        }
    }
    for (; x; x = pre[x])
        res[x] = res[pre[x]];
}
int km()
{
    for (int i = 1; i <= n; i++)
        bfs(i);
    int ans = 0;
    for (int i = 1; i <= n; i++)
        if (res[i] != -1)
            ans += mp[res[i]][i];
    return ans;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    memset(mp, -0x3f, sizeof(mp));
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u][v] = w;
    cout << km() << "\n";
    for (int i = 1; i <= n; i++)
        cout << res[i] << " ";
    return 0;
}