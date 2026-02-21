/*
 * @FilePath: \c++\A1304.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:24:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a), ans = max(ans, a);
    printf("%lld", ans);
    return 0;
}