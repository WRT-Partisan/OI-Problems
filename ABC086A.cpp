/*
 * @FilePath: \c++\ABC086A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 08:00:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b;
signed main()
{
    scanf("%lld%lld", &a, &b);
    printf(a * b % 2 ? "Odd" : "Even");
    return 0;
}