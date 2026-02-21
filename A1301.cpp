/*
 * @FilePath: \c++\A1301.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:12:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, x;
double ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &x), ans += x;
    printf("%.2lf", ans / n);
    return 0;
}