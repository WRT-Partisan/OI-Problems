/*
 * @FilePath: \c++\P13979.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 15:22:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[300005], op, l, r, x, s[300005], tag[300005], len, p[300005];
int lt(int x) { return (p[x] - 1) * len + 1; }
int rt(int x) { return min(n, p[x] * len); }
void change(int x, int u) { a[x] += u, s[p[x]] += u; }
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        p[i] = (i - 1) / len + 1;
    for (int i = 1; i <= n; i++)
        s[p[i]] += a[i];
}
void pushdown(int x)
{
    for (int i = lt(x); i <= rt(x); i++)
        change(i, tag[p[x]]);
    tag[p[x]] = 0;
}
void update(int l, int r, int x)
{
    if (p[l] == p[r])
    {
        for (int i = l; i <= r; i++)
            change(i, x);
        return;
    }
    for (int i = l; i <= rt(l); i++)
        change(i, x);
    for (int i = p[l] + 1; i <= p[r] - 1; i++)
        tag[i] += x;
    for (int i = lt(r); i <= r; i++)
        change(i, x);
}
int ask(int l, int r)
{
    int res = 0;
    if (p[l] == p[r])
    {
        pushdown(l);
        for (int i = l; i <= r; i++)
            res += a[i];
        return res;
    }
    pushdown(l), pushdown(r);
    for (int i = l; i <= rt(l); i++)
        res += a[i];
    for (int i = p[l] + 1; i <= p[r] - 1; i++)
        res += s[i] + tag[i] * len;
    for (int i = lt(r); i <= r; i++)
        res += a[i];
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    for (int i = 1; i <= n; i++)
    {
        cin >> op >> l >> r >> x;
        if (op)
            cout << (ask(l, r) % (x + 1) + x + 1) % (x + 1) << "\n";
        else
            update(l, r, x);
    }
    return 0;
}