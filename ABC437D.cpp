/*
 * @FilePath: \c++\ABC437D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 20:06:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, m, a[300005], b[300005], s[300005], ans;
bool cmp(int a, int b) { return a > b; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> b[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        s[i] = (s[i - 1] + a[i]) % MOD;
    for (int i = 1; i <= m; i++)
    {
        int it = lower_bound(a + 1, a + n + 1, b[i]) - a;
        ans = (ans + b[i] * (it - 1) % MOD) % MOD;
        ans = (ans - s[it - 1] + MOD) % MOD;
        ans = ((ans + s[n]) % MOD - s[it - 1] + MOD) % MOD;
        ans = (ans - b[i] * (n - it + 1) % MOD + MOD) % MOD;
    }
    cout << ans;
    return 0;
}