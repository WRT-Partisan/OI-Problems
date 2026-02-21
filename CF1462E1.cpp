/*
 * @FilePath: \c++\CF1462E1.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 16:07:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int t, n, m, k, a[200005], ans, f[200005], inv[200005];
int qp(int a, int b)
{
    int ans = 1;
    while (b)
    {
        if (b & 1)
            ans *= a, ans %= MOD;
        a *= a, a %= MOD;
        b >>= 1;
    }
    return ans;
}
void ny()
{
    f[0] = 1;
    for (int i = 1; i <= 200000; i++)
        f[i] = f[i - 1] * i % MOD;
    inv[200000] = qp(f[200000], MOD - 2);
    for (int i = 199999; i >= 0; i--)
        inv[i] = inv[i + 1] * (i + 1) % MOD;
}
int C(int n, int m) { return f[n] * inv[m] % MOD * inv[n - m] % MOD; }
signed main()
{
    cin >> t;
    ny();
    while (t--)
    {
        ans = 0;
        cin >> n >> m >> k;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        for (int l = 1, r = 0; l <= n; l++)
        {
            while (r < n && a[r + 1] - a[l] <= k)
                r++;
            if (r - l + 1 >= m)
                ans += C(r - l, m - 1), ans %= MOD;
        }
        cout << ans << "\n";
    }
    return 0;
}