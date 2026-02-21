/*
 * @FilePath: \c++\B2094.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 17:05:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    sort(a + 1, a + n + 1);
    for (int i = 1; a[i] != a[n]; i++)
        ans += a[i];
    printf("%lld", ans);
    return 0;
}