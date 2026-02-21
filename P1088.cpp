/*
 * @FilePath: \c++\P1088.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-23 07:26:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, m, a[10005];
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= m; i++)
        next_permutation(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        printf("%lld ", a[i]);

    return 0;
}