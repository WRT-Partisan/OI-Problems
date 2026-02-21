/*
 * @FilePath: \c++\CF103389C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-02 18:04:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, c[40], w[40], b[40], dp[40][1 << 18], aa, bb, lm, ans[40], idx;
vector<int> mp[40];
map<int, int> f;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> c[i], b[c[i]]++;
    for (int i = 1; i <= n; i++)
        if (b[c[i]] > 1 && !f.count(c[i]))
            f[c[i]] = idx++;
    for (int i = 1; i <= n; i++)
        cin >> w[i];
    for (int i = 1; i <= m; i++)
        cin >> aa >> bb, mp[aa].push_back(bb);
    memset(dp, -1, sizeof(dp)), dp[1][0] = 0, lm = 1ll << idx;
    for (int u = 1; u <= n; u++)
    {
        for (int ww = 0; ww < lm; ww++)
        {
            if (dp[u][ww] == -1)
                continue;
            ans[u] = max(ans[u], dp[u][ww]);
            if (b[c[u]] > 1)
            {
                int tp = f[c[u]];
                if (!(ww & (1 << tp)))
                {
                    dp[u][ww | (1 << tp)] = max(dp[u][ww | (1 << tp)], dp[u][ww] + w[c[u]]);
                    ans[u] = max(ans[u], dp[u][ww] + w[c[u]]);
                    for (int v : mp[u])
                        dp[v][ww | (1 << tp)] = max(dp[v][ww | (1 << tp)], dp[u][ww] + w[c[u]]);
                }
            }
            else
            {
                int nw = dp[u][ww] + w[c[u]];
                dp[u][ww] = max(dp[u][ww], nw);
                ans[u] = max(ans[u], nw);
            }
            for (int v : mp[u])
                dp[v][ww] = max(dp[v][ww], dp[u][ww]);
        }
    }
    for (int i = 1; i <= n; i++)
        cout << ans[i] << "\n";
    return 0;
}