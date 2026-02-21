/*
 * @FilePath: \c++\P11363.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-20 17:09:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int c, t, n, k, u, v, e, fac[100005] = {1}, d[100005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 1; i <= 100000; i++)
        fac[i] = fac[i - 1] * i % MOD;
    cin >> c >> t;
    while (t--)
    {
        memset(d, 0, sizeof(d));
        cin >> n >> k;
        for (int i = 1; i < n; i++)
            cin >> u >> v, d[u]++, d[v]++;
        for (int i = 1; i <= k; i++)
            cin >> e;
        int ans = 1;
        for (int i = 1; i <= n; i++)
            ans = ans * fac[d[i] - 1] % MOD;
        cout << ans << "\n";
    }
    return 0;
}