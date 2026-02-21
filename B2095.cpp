/*
 * @FilePath: \c++\B2095.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 17:07:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
double a[305], sum, ave, sm;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lf", &a[i]);
    sort(a + 1, a + n + 1);
    for (int i = 2; i < n; i++)
        sum += a[i];
    ave = sum / (n - 2);
    for (int i = 2; i < n; i++)
        sm = max(sm, fabs(a[i] - ave));
    printf("%.2f %.2f", ave, sm);

    return 0;
}