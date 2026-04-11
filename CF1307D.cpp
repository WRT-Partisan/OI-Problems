/*
 * @FilePath: \c++\CF1307D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-04 15:26:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, k, a[200005], u, v, d1[200005], dn[200005], ans;
vector<int> mp[200005];
queue<int> q;
bool cmp(int x, int y) { return d1[x] < d1[y]; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= k; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    memset(d1, -1, sizeof(d1)), d1[1] = 0, q.push(1);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (d1[i] == -1)
                d1[i] = d1[t] + 1, q.push(i);
    }
    memset(dn, -1, sizeof(dn)), dn[n] = 0, q.push(n);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (dn[i] == -1)
                dn[i] = dn[t] + 1, q.push(i);
    }
    sort(a + 1, a + k + 1, cmp);
    for (int i = 1; i <= k; i++)
        ans = max(ans, min({d1[n], d1[a[i]] + dn[a[i + 1]] + 1, d1[a[i + 1]] + dn[a[i]] + 1}));
    cout << ans;
    return 0;
}