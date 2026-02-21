/*
 * @FilePath: \c++\B2091.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 16:55:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[1005], b, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &b), ans += a[i] * b;
    printf("%lld", ans);
    return 0;
}