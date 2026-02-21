/*
 * @FilePath: \c++\B2081.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:42:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        if (i % 7 != 0 && i % 10 != 7 && i / 10 != 7)
            ans += i * i;
    printf("%lld", ans);
    return 0;
}