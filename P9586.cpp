/*
 * @FilePath: \c++\P9586.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 14:05:41
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-12 14:05:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long

int t, c1, c2, c3, d1, d2, d3;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld%lld%lld%lld%lld%lld", &c1, &c2, &c3, &d1, &d2, &d3);
        if (c3 > d1 || c1 > d2)
            printf("C\n");
        else if (d3 > c1 || d1 - c3 > c2)
            printf("D\n");
        else
            printf("E\n");
    }

    return 0;
}