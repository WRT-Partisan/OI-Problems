/*
 * @FilePath: \c++\CF104065E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-17 15:09:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
struct Node
{
    int v, w;
};
int n, m, q, a[100005], u, v, w, b[100005], B, dp[100005], ans;
vector<Node> mp[100005];
vector<int> bg;
bool cmp(Node x, Node y) { return dp[x.v] + x.w < dp[y.v] + y.w; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> q, B = sqrt(m);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    for (int i = 1; i <= q; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        if ((int)mp[i].size() > B)
            bg.push_back(i);
    for (int i = q, tm = 0; i >= 1; i--, tm = (tm + 1) % B)
    {
        if (!tm)
            for (auto x : bg)
                nth_element(mp[x].begin(), mp[x].begin() + B, mp[x].end(), cmp);
        dp[b[i]] = 1e18;
        int num = 0;
        for (auto j : mp[b[i]])
        {
            dp[b[i]] = min(dp[b[i]], dp[j.v] + j.w);
            if (++num == min((int)mp[b[i]].size(), B))
                break;
        }
    }
    for (int i = 1; i <= n; i++)
        (ans += dp[i] % MOD * a[i] % MOD) %= MOD;
    cout << ans;
    return 0;
}