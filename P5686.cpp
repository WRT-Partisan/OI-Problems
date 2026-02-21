/*
 * @FilePath: \c++\P5686.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 18:38:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, a[500005], b[500005], p[500005], q[500005], p2[500005], q2[500005], pq[500005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        p[i] = (p[i - 1] + a[i]) % MOD, q[i] = (q[i - 1] + b[i]) % MOD;
    for (int i = n; i >= 1; i--)
        p2[i] = (p2[i + 1] + p[i]) % MOD, q2[i] = (q2[i + 1] + q[i]) % MOD, pq[i] = (pq[i + 1] + p[i] * q[i]) % MOD;
    for (int l = 1; l <= n; l++)
        ans = ((((ans + pq[l]) % MOD - q[l - 1] * p2[l] % MOD + MOD) % MOD - p[l - 1] * q2[l] % MOD + MOD) % MOD + (n - l + 1) * p[l - 1] % MOD * q[l - 1] % MOD + MOD) % MOD;
    cout << ans;
    return 0;
}