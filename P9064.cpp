/*
 * @FilePath: \c++\P9064.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 08:42:57
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-14 09:03:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, m, a[100005],ans=10000000000;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n;i++)
        scanf("%lld", &a[i]);
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n-m+1;i++)
        ans = min(ans, a[i + m - 1] - a[i]);
    printf("%lld", ans);

    return 0;
}