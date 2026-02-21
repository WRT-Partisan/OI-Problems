/*
 * @FilePath: \c++\ABC400B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 20:02:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9;
int n, m, num = 1, ans = 1;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= m; i++)
    {
        num *= n;
        ans += num;
        if (ans > INF)
        {
            printf("inf");
            return 0;
        }
    }
    printf("%lld", ans);
    return 0;
}