/*
 * @FilePath: \c++\P9584.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-20 09:28:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
struct Node
{
    int to, w;
};
int n, q, u, v, c, num, p[200005], sm[200005];
vector<Node> mp[200005];
int dfs(int x, int f, int sum)
{
    int res = sum;
    for (auto i : mp[x])
    {
        if (i.to == f)
            continue;
        res += dfs(i.to, x, (sum + i.w));
        res %= MOD;
    }
    return res;
}
signed main()
{
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld%lld", &u, &v, &c);
        mp[u].push_back({v, c});
        mp[v].push_back({u, c});
    }
    p[1] = dfs(1, 0, 0);
    for (int i = 2; i <= n; i++)
    {
        p[i] = dfs(i, 0, 0);
        num += p[i];
        num %= MOD;
    }
    for (int i = 1; i <= n; i++)
        num = (num + p[i]) % MOD;
    while (q--)
    {
        scanf("%lld%lld", &u, &c);
        printf("%lld\n", ((num + p[u] * 2) % MOD + c * n * 2) % MOD);
    }

    return 0;
}