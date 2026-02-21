/*
 * @FilePath: \c++\P1147.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-17 21:29:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int m, l, r = 1, sum = 1;
signed main()
{
    scanf("%lld", &m);
    while (l <= r && r < m)
    {
        if (sum == m)
            printf("%lld %lld\n", l, r), sum -= l++, sum += ++r;
        else if (sum < m)
            sum += ++r;
        else if (sum > m)
            sum -= l++;
    }
    return 0;
}