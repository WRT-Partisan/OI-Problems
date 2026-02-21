/*
 * @FilePath: \c++\ARC084B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-03 15:34:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int k, w[100005], d[100005], b[100005];
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
void dijk(int s)
{
    memset(d, 0x3f, sizeof(d));
    d[s] = 0, q.push({1, s});
    while (!q.empty())
    {
        int t = q.top().second;
        q.pop();
        if (b[t])
            continue;
        else
            b[t] = 1;
        int v = (t * 10) % k;
        if (!b[v] && d[v] > d[t])
            d[v] = d[t], q.push({d[v], v});
        v = (t + 1) % k;
        if (!b[v] && d[v] > d[t] + 1)
            d[v] = d[t] + 1, q.push({d[v], v});
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> k, dijk(1), cout << d[0] + 1;
    return 0;
}