/*
 * @FilePath: \c++\P4396.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 15:55:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int l, r, a, b, id;
} qr[100005];
int n, m, len, a[100005], ans1[100005], ans2[100005], s[100005], cnt[100005], b[100005], p[100005];
int lt(int x) { return (p[x] - 1) * len + 1; }
int rt(int x) { return min(100000ll, p[x] * len); }
void change(int x, int u)
{
    b[x] += u, s[p[x]] += u;
    if (u == 1 && b[x] == 1)
        cnt[p[x]]++;
    else if (u == -1 && b[x] == 0)
        cnt[p[x]]--;
}
void init()
{
    for (int i = 1; i <= 100000; i++)
        p[i] = (i - 1) / len + 1;
}
int ask1(int l, int r)
{
    int res = 0;
    if (p[l] == p[r])
    {
        for (int i = l; i <= r; i++)
            res += b[i];
        return res;
    }
    for (int i = l; i <= rt(l); i++)
        res += b[i];
    for (int i = p[l] + 1; i <= p[r] - 1; i++)
        res += s[i];
    for (int i = lt(r); i <= r; i++)
        res += b[i];
    return res;
}
int ask2(int l, int r)
{
    int res = 0;
    if (p[l] == p[r])
    {
        for (int i = l; i <= r; i++)
            res += b[i] > 0;
        return res;
    }
    for (int i = l; i <= rt(l); i++)
        res += b[i] > 0;
    for (int i = p[l] + 1; i <= p[r] - 1; i++)
        res += cnt[i];
    for (int i = lt(r); i <= r; i++)
        res += b[i] > 0;
    return res;
}
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int x) { change(a[x], 1); }
void del(int x) { change(a[x], -1); }
void mo()
{
    len = sqrt(n), sort(qr + 1, qr + m + 1, cmp), init();
    for (int i = 1, l = 1, r = 0; i <= m; i++)
    {
        while (l > qr[i].l)
            add(--l);
        while (r < qr[i].r)
            add(++r);
        while (r > qr[i].r)
            del(r--);
        while (l < qr[i].l)
            del(l++);
        ans1[qr[i].id] = ask1(qr[i].a, qr[i].b);
        ans2[qr[i].id] = ask2(qr[i].a, qr[i].b);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> qr[i].l >> qr[i].r >> qr[i].a >> qr[i].b, qr[i].id = i;
    mo();
    for (int i = 1; i <= m; i++)
        cout << ans1[i] << " " << ans2[i] << "\n";
    return 0;
}