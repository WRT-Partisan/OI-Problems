/*
 * @FilePath: \c++\A1307.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:30:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int m, n, ans;
signed main()
{
    scanf("%lld%lld", &m, &n);
    for (int i = m; i <= n; i++)
        if (i % 17 == 0)
            ans += i;
    printf("%lld", ans);
    return 0;
}