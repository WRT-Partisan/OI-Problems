/*
 * @FilePath: \c++\A1229.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:10:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, x;
signed main()
{
    scanf("%lld%lld", &n, &x);
    printf("%lld", (n * 1000 + x - 1) / x);
    return 0;
}