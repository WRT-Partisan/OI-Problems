/*
 * @FilePath: \c++\B2080.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:36:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
double x, num = 1, ans = 1;
int n;
signed main()
{
    scanf("%lf%lld", &x, &n);
    while (n--)
        num *= x, ans += num;
    printf("%.2f", ans);
    return 0;
}