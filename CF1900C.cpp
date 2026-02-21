/*
 * @FilePath: \c++\CF1900C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-12 14:22:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
int t, n, u, v, dp[300005], l[300005], r[300005];
bool leaf[300005];
string s;
void dfs(int x)
{
    if (l[x] == 0 && r[x] == 0)
        dp[x] = 0;
    else if (l[x] == 0)
        dfs(r[x]), dp[x] = dp[r[x]] + (s[x] != 'R');
    else if (r[x] == 0)
        dfs(l[x]), dp[x] = dp[l[x]] + (s[x] != 'L');
    else
        dfs(l[x]), dfs(r[x]), dp[x] = min(dp[l[x]] + (s[x] != 'L'), dp[r[x]] + (s[x] != 'R'));
}
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        memset(leaf, 0, sizeof(leaf));
        scanf("%lld", &n);
        cin >> s;
        s = ' ' + s;
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld%lld", &u, &v);
            l[i] = u;
            r[i] = v;
            if (u == 0 && v == 0)
                leaf[i] = 1;
        }
        for (int i = 1; i <= n; i++)
        {
            if (leaf[i])
                dp[i] = 0;
            else
                dp[i] = INF;
        }
        dfs(1);
        printf("%lld\n", dp[1]);
    }
    return 0;
}