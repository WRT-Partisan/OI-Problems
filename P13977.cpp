/*
 * @FilePath: \c++\P13977.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 17:12:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], op, l, r, c, tag[200005], pos[200005], s[200005], len;
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x, int k) { a[x] += k; }
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1, s[i] = a[i];
    for (int i = 1, bl = 0; i <= n; i++)
        if (pos[i] > bl)
            bl = pos[i], sort(s + lt(i), s + rt(i) + 1);
}
void pushdown(int x)
{
    for (int i = lt(x); i <= rt(x); i++)
        change(i, tag[pos[x]]), s[i] = a[i];
    tag[pos[x]] = 0;
    sort(s + lt(x), s + rt(x) + 1);
}
void update(int l, int r, int u)
{
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            change(i, u);
        for (int i = lt(l); i <= rt(l); i++)
            s[i] = a[i];
        sort(s + lt(l), s + rt(l) + 1);
        return;
    }
    for (int i = l; i <= rt(l); i++)
        change(i, u);
    for (int i = lt(l); i <= rt(l); i++)
        s[i] = a[i];
    sort(s + lt(l), s + rt(l) + 1);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        tag[i] += u;
    for (int i = lt(r); i <= r; i++)
        change(i, u);
    for (int i = lt(r); i <= rt(r); i++)
        s[i] = a[i];
    sort(s + lt(r), s + rt(r) + 1);
}
int ask(int l, int r, int x)
{
    int ans = 0;
    if (pos[l] == pos[r])
    {
        pushdown(l);
        for (int i = l; i <= r; i++)
            ans += a[i] < x;
        return ans;
    }
    pushdown(l), pushdown(r);
    for (int i = l; i <= rt(l); i++)
        ans += a[i] < x;
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
    {
        int id = lower_bound(s + (i - 1) * len + 1, s + min(n, i * len) + 1, x - tag[i]) - s;
        ans += id - (i - 1) * len - 1;
    }
    for (int i = lt(r); i <= r; i++)
        ans += a[i] < x;
    return ans;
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
        cin >> op >> l >> r >> c;
        if (op)
            cout << ask(l, r, c * c) << "\n";
        else
            update(l, r, c);
    }
    return 0;
}