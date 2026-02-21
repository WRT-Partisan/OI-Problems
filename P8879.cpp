/*
 * @FilePath: \c++\P8879.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-30 13:06:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int s;
    double b;
} st[1000005];
int n, top, cnt;
double a[1000005], ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lf", &a[i]);
        st[top++] = {1, a[i] / 2};
        while (top > 1 && st[top - 1].b < st[top - 2].b)
            st[(--top) - 1] = {st[top - 1].s + st[top].s, (st[top - 1].s * st[top - 1].b + st[top].s * st[top].b) / (st[top - 1].s + st[top].s)};
    }
    for (int i = 0; i < top; i++)
        for (int j = 1; j <= st[i].s; j++)
            ans += st[i].b * (st[i].b - a[++cnt]);
    printf("%.7lf", ans);
    return 0;
}