/*
 * @FilePath: \c++\CF1401D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-25 16:08:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int t, n, m, u, v, sz[100005], a[100005], ans;
vector<int> mp[100005];
priority_queue<int> q;
void init(int x, int f)
{
    sz[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            init(i, x), sz[x] += sz[i];
}
void dfs(int x, int f)
{
    for (auto i : mp[x])
        if (i != f)
            q.push(sz[i] * (n - sz[i])), dfs(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, ans = 0;
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        init(1, 0), dfs(1, 0);
        cin >> m;
        for (int i = 1; i <= m; i++)
            cin >> a[i];
        sort(a + 1, a + m + 1);
        if (m > n - 1)
        {
            for (int i = n; i <= m; i++)
                (a[n - 1] *= a[i]) %= MOD;
            m = n - 1;
        }
        while (!q.empty())
            (ans += max(1ll, a[m--]) * q.top() % MOD) %= MOD, q.pop(), m = max(m, 0ll);
        cout << ans << "\n";
    }
    return 0;
}