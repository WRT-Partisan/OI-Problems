/*
 * @FilePath: \c++\U553673.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-03 14:16:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, w[105], d[1000005], b[1000005], ans;
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
void dijk(int s)
{
    memset(d, 0x3f, sizeof(d));
    d[s] = 0, q.push({0, s});
    while (!q.empty())
    {
        int t = q.top().second;
        q.pop();
        if (b[t])
            continue;
        b[t] = 1;
        for (int i = 2; i <= n; i++)
        {
            int v = (t + w[i]) % w[1];
            if (!b[v] && d[v] > d[t] + w[i])
                d[v] = d[t] + w[i], q.push({d[v], v});
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> w[i];
    sort(w + 1, w + n + 1), dijk(0);
    for (int i = 0; i < w[1]; i++)
        if (d[i] < INF && d[i] <= m)
            ans += (m - d[i]) / w[1] + 1;
    cout << ans - 1;
    return 0;
}