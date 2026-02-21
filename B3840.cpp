/*
 * @FilePath: \c++\B3840.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 17:23:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, ans;
bool p(int x)
{
    if (x < 2)
        return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return 0;
    return 1;
}
signed main()
{
    scanf("%lld%lld", &a, &b);
    for (int i = a; i <= b; i++)
        ans += p(i);
    printf("%lld", ans);
    return 0;
}