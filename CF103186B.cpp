/*
 * @FilePath: \c++\CF103186B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-17 14:48:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int a, b, c;
    bool operator<(const Node &a) const { return this->a - this->b > a.a - a.b; }
} s[5005];
int n, na, nb, nc, dp[5005][5005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> na >> nb >> nc;
    for (int i = 1; i <= n; i++)
        cin >> s[i].a >> s[i].b >> s[i].c;
    sort(s + 1, s + n + 1);
    memset(dp, 0xc0, sizeof(dp)), dp[0][0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= nc; j++)
        {
            if (j > 0)
                dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + s[i].c);
            dp[i][j] = max(dp[i][j], dp[i - 1][j] + (i - j <= na ? s[i].a : s[i].b));
        }
    }
    cout << dp[n][nc];
    return 0;
}