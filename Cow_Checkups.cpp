/*
 * @FilePath: \c++\Cow_Checkups.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-27 09:00:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[500005], b[500005], ans, sq[500005], sh[500005], ssq[500005], ssh[500005];
vector<int> c[500005];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &b[i]), c[b[i]].push_back(i);
    for (int i = 1; i <= n; i++)
        sq[i] = sq[i - 1] + (a[i] == b[i]);
    for (int i = n; i > 0; i--)
        sh[i] = sh[i + 1] + (a[i] == b[i]);
    for (int i = 1; i <= n; i++)
    {
        for (auto j : c[a[i]])
        {
            if (i <= j)
                ans += min(i, n - j + 1);
            else
                ans += min(j, n - i + 1);
        }
    }
    printf("%lld", ans);
    return 0;
}