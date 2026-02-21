/*
 * @FilePath: \c++\ABC400C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 20:07:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i * i * 2 <= n; i += 2) ans += __lg(n / (i * i * 2)) + 1;
    printf("%lld", ans);
    return 0;
}