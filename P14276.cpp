/*
 * @FilePath: \c++\P14276.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-05 22:22:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p, a[1000005], dp[1000005], s[1000005], sum, b[100005];
signed main()
{
    freopen("div.in", "r", stdin);
    freopen("div.out", "w", stdout);
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] %= p, s[i] = (s[i - 1] + a[i]) % p;
    memset(b, -1, sizeof(b));
    b[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        dp[i] = dp[i - 1];
        if (b[s[i]] != -1)
            dp[i] = max(dp[i], b[s[i]] + 1);
        b[s[i]] = max(b[s[i]], dp[i]);
    }
    cout << dp[n];
    fclose(stdin);
    fclose(stdout);
    return 0;
}