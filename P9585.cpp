/*
 * @FilePath: \c++\P9585.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 14:04:52
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-12 14:15:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long

int n, m;
signed main()
{
    scanf("%lld%lld", &n, &m);
    if (n * 2 <= m)
        printf("0");
    else
        printf("%lld", (n * 2 - m) * 2);

    return 0;
}