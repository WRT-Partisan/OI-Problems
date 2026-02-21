/*
 * @FilePath: \c++\P2371.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-03 15:20:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, l, r, a[15], d[500005], b[500005], ans;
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
            int v = (t + a[i]) % a[1];
            if (!b[v] && d[v] > d[t] + a[i])
                d[v] = d[t] + a[i], q.push({d[v], v});
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> l >> r, l--;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1, greater<int>());
    while (a[n] == 0)
        n--;
    sort(a + 1, a + n + 1), dijk(0);
    for (int i = 0; i < a[1]; i++)
    {
        if (d[i] < INF && d[i] <= r)
            ans += (r - d[i]) / a[1] + 1;
        if (d[i] < INF && d[i] <= l)
            ans -= (l - d[i]) / a[1] + 1;
    }
    cout << ans;
    return 0;
}