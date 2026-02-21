/*
 * @FilePath: \c++\ABC400A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 20:00:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a;
signed main()
{
    scanf("%lld", &a);
    printf("%lld", 400 % a ? -1 : 400 / a);
    return 0;
}