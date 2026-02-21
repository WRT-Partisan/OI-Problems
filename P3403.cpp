/*
 * @FilePath: \c++\P3403.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-03 14:16:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
constexpr int INF = (1ull << 63) - 1;
int m, w[5], d[100005], b[100005], ans;
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
void dijk(int s)
{
    fill(d, d + w[1] + 1, INF);
    d[s] = 0, q.push({0, s});
    while (!q.empty())
    {
        int t = q.top().second;
        q.pop();
        if (b[t])
            continue;
        b[t] = 1;
        for (int i = 2; i <= 3; i++)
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
    cin >> m >> w[1] >> w[2] >> w[3];
    if (w[1] == 1 || w[2] == 1 || w[3] == 1)
        cout << m, exit(0);
    m--;
    sort(w + 1, w + 4), dijk(0);
    for (int i = 0; i < w[1]; i++)
        if (d[i] <= m)
            ans += (m - d[i]) / w[1] + 1;
    cout << ans;
    return 0;
}