/*
 * @FilePath: \c++\P5739.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 14:32:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans = 1;
signed main()
{
    scanf("%lld", &n);
    for (int i = 2; i <= n; i++)
        ans *= i;
    printf("%lld", ans);
    return 0;
}