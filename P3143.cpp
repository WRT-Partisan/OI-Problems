/*
 * @FilePath: \c++\P3143.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-17 21:46:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a[50005], rmax[500005], lsize[500005], ans;
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    sort(a + 1, a + n + 1);
    for (int l = 1, r = 0; l <= n; l++)
    {
        while (r < n && a[r + 1] - a[l] <= k)
            r++, rmax[r] = max(rmax[r - 1], r - l + 1);
        lsize[l] = r - l + 1;
    }
    for (int i = 1; i <= n; i++)
        ans = max(ans, lsize[i] + rmax[i - 1]);
    printf("%lld", ans);
    return 0;
}