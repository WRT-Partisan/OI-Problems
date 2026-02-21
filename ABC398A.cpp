/*
 * @FilePath: \c++\ABC398A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-22 21:16:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= (n - 1) / 2; i++)
        printf("-");
    if (n % 2)
        printf("=");
    else
        printf("==");
    for (int i = 1; i <= (n - 1) / 2; i++)
        printf("-");
    return 0;
}