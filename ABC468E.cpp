/*
 * @FilePath: \c++\ABC468E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 19:46:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, a[500005], c[500005], s[500005], ans;
int qp(int x, int y)
{
    int res = 1;
    for (; y; y >>= 1, x = x * x % MOD)
        if (y & 1)
            res = res * x % MOD;
    return res;
}
int inv(int x) { return qp(x, MOD - 2); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], c[i] = (c[i - 1] + inv(i)) % MOD, s[i] = (s[i - 1] + c[i]) % MOD;
    for (int i = 1; i <= n; i++)
        ans = (ans + a[i] * ((s[n] - s[n - i] + MOD - s[i - 1] + MOD) % MOD) % MOD) % MOD;
    cout << ans;
    return 0;
}