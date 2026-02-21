/*
 * @FilePath: \c++\B2087.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 10:14:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], m, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    scanf("%lld", &m);
    for (int i = 1; i <= n; i++)
        ans += a[i] == m;
    printf("%lld", ans);
    return 0;
}