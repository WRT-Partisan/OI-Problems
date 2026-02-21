/*
 * @FilePath: \c++\B2086.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 10:11:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, c, ans;
signed main()
{
    scanf("%lld%lld%lld", &a, &b, &c);
    for (int i = 0; i <= c / a; i++)
        if (a * i + b * ((c - a * i) / b) == c)
            ans++;
    printf("%lld", ans);
    return 0;
}