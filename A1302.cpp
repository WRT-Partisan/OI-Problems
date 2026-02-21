/*
 * @FilePath: \c++\A1302.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:16:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
double ans, x;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lf", &x), ans += x;
    printf("%.4lf", ans / n);
    return 0;
}