/*
 * @FilePath: \c++\B2079.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:31:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, sum = 1;
double ans = 1;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        sum *= i;
        ans += 1.0 / sum;
    }
    printf("%.10f", ans);
    return 0;
}