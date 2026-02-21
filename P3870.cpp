/*
 * @FilePath: \c++\P3870.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 14:53:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, op, l, r, len, a[100005], sum[100005], tag[100005], pos[100005];
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x, int k)
{
    if (k == 0)
        return;
    a[x] = 1 - a[x];
    if (a[x])
        sum[pos[x]]++;
    else
        sum[pos[x]]--;
}
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1, sum[pos[i]] += a[i];
}
void pushdown(int x)
{
    for (int i = lt(x); i <= rt(x); i++)
        change(i, tag[pos[x]]);
    tag[pos[x]] = 0;
}
void update(int l, int r, int x)
{
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            change(i, x);
        return;
    }
    for (int i = l; i <= rt(l); i++)
        change(i, x);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        tag[i] = 1 - tag[i];
    for (int i = lt(r); i <= r; i++)
        change(i, x);
}
int ask(int l, int r)
{
    int ans = 0;
    if (pos[l] == pos[r])
    {
        pushdown(l);
        for (int i = l; i <= r; i++)
            ans += a[i];
        return ans;
    }
    pushdown(l);
    pushdown(r);
    for (int i = l; i <= rt(l); i++)
        ans += a[i];
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        ans += tag[i] ? len - sum[i] : sum[i];
    for (int i = lt(r); i <= r; i++)
        ans += a[i];
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    init();
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 0)
            update(l, r, 1);
        else if (op == 1)
            printf("%lld\n", ask(l, r));
    }
    return 0;
}