/*
 * @FilePath: \c++\CF111C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-18 11:59:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, lm, dp[45][130][130], a[130], mn = 1e18;
int cal(int x) { return (x << 1) | x | (x >> 1); }
bool check(int x) { return (x & lm) == lm; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    if (n > m)
        swap(n, m);
    lm = (1ll << n) - 1;
    for (int i = 1; i <= lm; i++)
        a[i] = a[i - (i & -i)] + 1;
    memset(dp, 0x3f, sizeof(dp));
    for (int i = 0; i <= lm; i++)
        dp[1][0][i] = a[i];
    for (int i = 2; i <= m; i++)
        for (int j = 0; j <= lm; j++)
            for (int k = 0; k <= lm; k++)
                for (int l = 0; l <= lm; l++)
                    if (check(j | cal(k) | l))
                        dp[i][k][l] = min(dp[i][k][l], dp[i - 1][j][k] + a[l]);
    for (int i = 0; i <= lm; i++)
        for (int j = 0; j <= lm; j++)
            if (check(i | cal(j)))
                mn = min(mn, dp[m][i][j]);
    cout << n * m - mn;
    return 0;
}