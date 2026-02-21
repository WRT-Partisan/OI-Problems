/*
 * @FilePath: \c++\ABC399D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 20:33:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[400005], lt[400005], rt[400005], ans;
bool book[400005], p[400005];
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        ans = 0;
        scanf("%lld", &n);
        for (int i = 1; i <= n; i++)
            book[i] = p[i] = 0;
        for (int i = 1; i <= n * 2; i++)
        {
            scanf("%lld", &a[i]);
            if (book[a[i]])
                a[i] = a[i] + n;
            else
                book[a[i]] = 1;
        }
        a[n * 2 + 1] = 0;
        for (int i = 1; i <= n * 2; i++)
        {
            if (a[i] + n == a[i + 1])
                p[a[i]] = 1;
            lt[a[i]] = a[i - 1];
            rt[a[i]] = a[i + 1];
        }
        for (int i = 1; i <= n; i++)
        {
            if (p[i])
                continue;
            if (lt[i] > i && p[lt[i]] == 0)
                if (lt[i] + n == lt[i + n] || lt[i] + n == rt[i + n])
                    ans++;
            if (rt[i] > i && p[rt[i]] == 0)
                if (rt[i] + n == lt[i + n] || rt[i] + n == rt[i + n])
                    ans++;
        }
        printf("%lld\n", ans);
    }
    return 0;
}