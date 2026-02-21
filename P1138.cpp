/*
 * @FilePath: \c++\P1138.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-17 21:02:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a[100005];
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    sort(a + 1, a + n + 1);
    n = unique(a + 1, a + n + 1) - a;
    if (n <= k)
        printf("NO RESULT");
    else
        printf("%lld", a[k]);
    return 0;
}