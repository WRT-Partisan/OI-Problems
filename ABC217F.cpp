/*
 * @FilePath: \c++\ABC217F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 14:03:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, m, a, b, dp[405][405], f[405][405], c[405][405];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, c[0][0] = 1, n *= 2;
    for (int i = 1; i <= m; i++)
        cin >> a >> b, f[a][b] = f[b][a] = 1;
    for (int i = 0; i <= n; i++)
    {
        c[i][0] = c[i][i] = 1;
        for (int j = 1; j < i; j++)
            c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % MOD;
    }
    for (int i = 1; i < n; i++)
        dp[i][i + 1] = f[i][i + 1];
    for (int len = 4; len <= n; len += 2)
    {
        for (int i = 1, j = i + len - 1; j <= n; i++, j++)
        {
            dp[i][j] = dp[i + 1][j - 1] * f[i][j] % MOD;
            for (int k = i + 1; k <= j - 1; k += 2)
                (dp[i][j] += f[i][k] * (k == i + 1 ? 1 : dp[i + 1][k - 1]) * dp[k + 1][j] % MOD * c[len / 2][(k - i + 1) / 2] % MOD) %= MOD;
        }
    }
    cout << dp[1][n];
    return 0;
}