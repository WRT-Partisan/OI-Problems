/*
 * @FilePath: \c++\A1303.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:21:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, x, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &x), ans += x;
    printf("%lld %.5lf", ans, (double)(ans) / n);
    return 0;
}