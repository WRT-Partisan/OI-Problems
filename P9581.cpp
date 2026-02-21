/*
 * @FilePath: \c++\P9581.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-19 13:05:06
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-19 13:09:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b;
signed main()
{
    scanf("%lld%lld", &a, &b);
    if (a >= 0 && b >= 0)
        printf("%lld", max(a, b));
    else if (a <= 0 && b <= 0)
        printf("%lld", max(-a, -b));
    else
    {
        if (a < 0)
            a = -a;
        if (b < 0)
            b = -b;
        printf("%lld", min(a, b) * 2 + max(a, b));
    }

    return 0;
}