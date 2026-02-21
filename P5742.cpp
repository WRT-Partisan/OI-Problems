/*
 * @FilePath: \c++\P5742.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 14:34:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, b, c;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        scanf("%lld%lld%lld", &a, &b, &c);
        if (b + c > 140 && b * 7 + c * 3 >= 800)
            printf("Excellent\n");
        else
            printf("Not excellent\n");
    }
    return 0;
}