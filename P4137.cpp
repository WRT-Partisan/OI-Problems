/*
 * @FilePath: \c++\P4137.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-08 16:17:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 2e5 + 2;
struct Qry
{
    int l, r, id;
} qr[200005];
int n, m, a[200005], len, ans[200005], b[200005], s[200005], p[200005];
int lt(int x) { return (p[x] - 1) * len + 1; }
int rt(int x) { return min(N, p[x] * len); }
void change(int x, int u)
{
    b[x] += u;
    if (u == 1 && b[x] == 1)
        s[p[x]]--;
    else if (u == -1 && b[x] == 0)
        s[p[x]]++;
}
void init()
{
    for (int i = 1; i <= N; i++)
        p[i] = (i - 1) / len + 1;
    for (int i = 1; i <= p[N]; i++)
        s[i] = min(N, i * len) - (i - 1) * len;
}
int query()
{
    int bl = 1;
    while (bl <= p[N] && s[bl] == 0)
        bl++;
    int lt = (bl - 1) * len + 1, rt = min(N, bl * len);
    for (int i = lt; i <= rt; i++)
        if (b[i] == 0)
            return i - 1;
    return N;
}
bool cmp(Qry a, Qry b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int x) { change(a[x] + 1, 1); }
void del(int x) { change(a[x] + 1, -1); }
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
        ans[qr[i].id] = query();
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}