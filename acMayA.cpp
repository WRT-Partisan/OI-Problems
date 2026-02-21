/*
 * @FilePath: \c++\acMayA.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 19:19:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
constexpr int MOD = 998244353;
struct Node
{
    int l, r;
    bool operator<(const Node &a) const
    {
        if (this->r == a.r)
            return this->l < a.l;
        return this->l < a.l;
    }
} a[300005];
int t, n, k, rt[300005], ans;
signed main()
{
    freopen("color.in", "r", stdin);
    freopen("color.out", "w", stdout);
    scanf("%lld", &t);
    while (t--)
    {
        ans = 1;
        scanf("%lld%lld", &n, &k);
        for (int i = 1; i <= n; i++)
            scanf("%lld%lld", &a[i].l, &a[i].r);
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; i++)
            rt[i] = a[i].r;
        for (int i = 1; i <= n; i++)
        {
            int idx = lower_bound(rt + 1, rt + i + 1, a[i].l) - rt;
            if (i - idx >= k)
            {
                ans = -1;
                break;
            }
            ans = ans * (k - (i - idx)) % MOD;
        }
        printf("%lld\n",ans == -1 ? 0 : ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}