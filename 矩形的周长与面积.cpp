/*
 * @FilePath: \c++\矩形的周长与面积.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-14 09:53:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b;
signed main()
{
    scanf("%lld%lld", &a, &b);
    printf("%lld\n%lld", a * 2 + b * 2, a * b);
    return 0;
}