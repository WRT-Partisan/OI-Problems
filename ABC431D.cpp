/*
 * @FilePath: \c++\ABC431D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 19:58:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, w[505], h[505], b[505], dp[250005], s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> w[i] >> h[i] >> b[i], s += w[i];
    s /= 2;
    for (int i = 1; i <= n; i++)
    {
        for (int j = s; j >= w[i]; j--)
            dp[j] = max(dp[j] + b[i], dp[j - w[i]] + h[i]);
        for (int j = w[i] - 1; j >= 0; j--)
            dp[j] += b[i];
    }
    cout << *max_element(dp, dp + s + 1);
    return 0;
}