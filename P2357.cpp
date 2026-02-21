/*
 * @FilePath: \c++\P2357.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 15:13:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, f, a[200005], op, l, r, k, len, sum[200005], tag[200005], pos[200005];
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x, int k) { a[x] += k, sum[pos[x]] += k; }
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
        tag[i] += x;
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
        ans += sum[i] + tag[i] * len;
    for (int i = lt(r); i <= r; i++)
        ans += a[i];
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &f);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    init();
    while (f--)
    {
        scanf("%lld", &op);
        if (op == 1)
            scanf("%lld%lld%lld", &l, &r, &k), update(l, r, k);
        else if (op == 2)
            scanf("%lld", &k), update(1, 1, k);
        else if (op == 3)
            scanf("%lld", &k), update(1, 1, -k);
        else if (op == 4)
            scanf("%lld%lld", &l, &r), printf("%lld\n", ask(l, r));
        else if (op == 5)
            printf("%lld\n", ask(1, 1));
    }
    return 0;
}