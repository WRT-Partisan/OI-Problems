/*
 * @FilePath: \c++\P1776.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-21 15:37:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, nt, vv, ww, mm, v[1000005], w[1000005], dp[1000005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> vv >> ww >> mm;
        for (int i = 1; mm; i <<= 1)
            v[++nt] = vv * min(i, mm), w[nt] = ww * min(i, mm), mm -= min(i, mm);
    }
    for (int i = 1; i <= nt; i++)
        for (int j = m; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    cout << dp[m];
    return 0;
}