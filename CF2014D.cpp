/*
 * @FilePath: \c++\CF2014D.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 18:00:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, d, k, l[100005], r[100005], ans[100005], a, b, maxx, minn;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        memset(l, 0, sizeof(l));
        memset(r, 0, sizeof(r));
        memset(ans, 0, sizeof(ans));
        maxx = minn = 1;
        scanf("%lld%lld%lld", &n, &d, &k);
        for (int i = 1; i <= k; i++)
            scanf("%lld%lld", &a, &b), l[a]++, r[b]++;
        for (int i = 1; i <= n; i++)
            r[i] += r[i - 1];
        for (int i = n; i >= 1; i--)
            l[i] += l[i + 1];
        for (int i = 1; i <= n - d + 1; i++)
            ans[i] = k - l[i + d] - r[i - 1];
        for (int i = 2; i <= n - d + 1; i++)
        {
            if (ans[maxx] < ans[i])
                maxx = i;
            if (ans[minn] > ans[i])
                minn = i;
        }
        printf("%lld %lld\n", maxx, minn);
    }
    return 0;
}