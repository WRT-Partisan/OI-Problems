/*
 * @FilePath: \c++\P9583.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-20 09:02:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, m, q, k, op, x, h[200005], l[200005], sum[500005], ans;
signed main()
{
    scanf("%lld%lld%lld%lld", &n, &m, &q, &k);
    while (q--)
    {
        scanf("%lld%lld", &op, &x);
        if (op == 1)
            h[x] = (h[x] + 1) % k;
        else
            l[x] = (l[x] + 1) % k;
    }
    for (int i = 1; i <= n; i++)
        sum[h[i]]++;
    for (int i = 1; i <= m; i++)
        ans += n - sum[(k - l[i]) % k];
    printf("%lld", ans);

    return 0;
}