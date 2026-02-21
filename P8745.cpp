/*
 * @FilePath: \c++\P8745.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-08 16:32:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
string s, tp;
int dp[5005][5005], sum[5005], cnt, l, r;
int work()
{
    int lc = 0, rc = 0;
    memset(sum, 0, sizeof(sum)), memset(dp, 0, sizeof(dp)), cnt = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(')
            lc++;
        else
        {
            rc++;
            if (lc)
                lc--, rc--;
            sum[++cnt] = rc;
        }
    }
    dp[0][0] = 1;
    for (int i = 1; i <= cnt; i++)
    {
        for (int j = sum[i - 1]; j <= cnt; j++)
            dp[i - 1][j] = (dp[i - 1][j] + dp[i - 1][j - 1]) % MOD;
        for (int j = sum[i]; j <= cnt; j++)
            dp[i][j] = (dp[i][j] + (dp[i - 1][j] - dp[i - 1][sum[i - 1] - 1] + MOD) % MOD) % MOD;
    }
    return dp[cnt][sum[cnt]];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    l = work();
    for (int i = s.size() - 1; i >= 0; i--)
        tp += (s[i] == '(' ? ')' : '(');
    s = tp;
    r = work();
    cout << l * r % MOD;
    return 0;
}