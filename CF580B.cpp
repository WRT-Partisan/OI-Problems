/*
 * @FilePath: \c++\CF580B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-12 18:50:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int m, s;
    bool operator<(const Node &a) const
    {
        return this->m < a.m;
    }
} a[100005];
int n, d, ans, sum;
signed main()
{
    scanf("%lld%lld", &n, &d);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &a[i].m, &a[i].s);
    sort(a + 1, a + n + 1);
    for (int l = 0, r = 0; l <= n; sum -= a[l].s, l++)
    {
        while (r < n && a[r + 1].m - a[l].m < d)
            r++, sum += a[r].s;
        ans = max(ans, sum);
    }
    printf("%lld", ans);
    return 0;
}