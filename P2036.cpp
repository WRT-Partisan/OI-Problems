/*
 * @FilePath: \c++\P2036.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-23 07:31:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, s[15], b[15], ans = 1e9 + 7;
void dfs(int x, int sn, int bn)
{
    if (x > n)
    {
        if (sn == 1 && bn == 0)
            return;
        ans = min(ans, abs(sn - bn));
        return;
    }
    dfs(x + 1, sn * s[x], bn + b[x]);
    dfs(x + 1, sn, bn);
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &s[i], &b[i]);
    dfs(1, 1, 0);
    printf("%lld", ans);

    return 0;
}