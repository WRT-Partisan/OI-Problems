/*
 * @FilePath: \c++\P4016.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-02 11:57:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], sum, s[105], ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), sum += a[i];
    sum /= n;
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + sum - a[i];
    sort(s + 1, s + n + 1);
    for (int i = 1; i <= n; i++)
        ans += fabs(s[i] - s[n / 2 + 1]);
    printf("%lld", ans);
    return 0;
}