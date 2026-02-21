/*
 * @FilePath: \c++\P1904.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 17:03:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int l, h, r, height[10005], sum = 1;
signed main()
{
    while (cin >> l >> h >> r)
        for (int i = l; i < r; i++)
            height[i] = max(height[i], h);
    for (int i = 1; i <= 10000; i++)
        if (height[i]!=height[i-1])
            printf("%lld %lld ", i, height[i]);

    return 0;
}