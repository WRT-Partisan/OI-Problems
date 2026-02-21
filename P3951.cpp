/*
 * @FilePath: \c++\P3951.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 18:29:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int a, b;
signed main()
{
    scanf("%lld%lld", &a, &b);
    printf("%lld", a * b - a - b);

    return 0;
}