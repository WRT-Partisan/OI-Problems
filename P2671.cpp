/*
 * @FilePath: \c++\P2671.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-26 16:02:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 10007;
int n, m, a[100005], c[100005], cnt[100005][2], s[100005][2], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] %= MOD;
    for (int i = 1; i <= n; i++)
        cin >> c[i], cnt[c[i]][i % 2]++, s[c[i]][i % 2] = (s[c[i]][i % 2] + a[i]) % MOD;
    for (int i = 1; i <= n; i++)
        ans = (ans + i % MOD * ((s[c[i]][i % 2] + (cnt[c[i]][i % 2] - 2) % MOD * a[i]) % MOD)) % MOD;
    cout << ans;
    return 0;
}