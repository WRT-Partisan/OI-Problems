/*
 * @FilePath: \c++\A1228.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 16:33:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int d, x;
signed main()
{
    scanf("%lld%lld", &d, &x);
    printf("%lld", (x + d - 1) / d);
    return 0;
}