/*
 * @FilePath: \c++\T595151.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 15:21:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, a, b, x, y;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld%lld%lld%lld", &a, &b, &x, &y);
        printf("%lld\n", min({a / 2 * x + a % 2 * y, b / 2 * x + b % 2 * y, min(a, b) * y}));
    }
    return 0;
}