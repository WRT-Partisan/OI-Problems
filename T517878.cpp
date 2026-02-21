/*
 * @FilePath: \c++\T517878.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 17:02:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int p1, p0, f, l, n,num,sum;
signed main()
{
    scanf("%lld%lld%lld%lld", &p1, &p0, &f, &l);
    n = p1 + p0 + f + l;
    num = 10000000 / n;
    sum = p0 * num + p0 + p1 * num + f * num / 2;
    if (sum>=9900000)
        printf("EX+");
    else if (sum>=9800000)
        printf("EX");
    else if (sum>=9500000)
        printf("AA");
    else if (sum>=9200000)
        printf("A");
    else if (sum>=8900000)
        printf("B");
    else if (sum>=8600000)
        printf("C");
    else
        printf("D");

    return 0;
}