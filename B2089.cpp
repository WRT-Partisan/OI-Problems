/*
 * @FilePath: \c++\B2089.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 10:20:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    reverse(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        printf("%lld ", a[i]);
    return 0;
}