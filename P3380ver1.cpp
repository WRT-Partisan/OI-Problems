/*
 * @FilePath: \c++\P3380带修莫队+值域分块.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 21:15:30
 * @brief: 带修莫队加值域分块加离散化
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 2147483647ll, FINF = -2147483647ll;
struct Qry
{
    int op, l, r, x, t, id;
} qr[400005];
int n, q, a[400005], op, p[400005], c[400005], tot, cnt, ans[400005], len, tmp[400005], b[400005], nt, f[400005];
struct Square
{
    int cnt[400005], s[400005], p[400005], len, lim = 400000, sum;
    int lt(int x) { return (p[x] - 1) * len + 1; }
    int rt(int x) { return min(lim, p[x] * len); }
    int lf(int x) { return (x - 1) * len + 1; }
    int rf(int x) { return min(lim, x * len); }
    void change(int x, int u) { cnt[x] += u, s[p[x]] += u, sum += u; }
    void init()
    {
        len = sqrt(lim);
        for (int i = 1; i <= lim; i++)
            p[i] = (i - 1) / len + 1;
    }
    int ask_rank(int x)
    {
        if (x <= 1)
            return 1;
        int res = 0;
        x--;
        for (int i = 1; i < p[x]; i++)
            res += s[i];
        for (int i = lt(x); i <= x; i++)
            res += cnt[i];
        return res + 1;
    }
    int ask_val(int x)
    {
        if (x <= 0)
            return FINF;
        if (x > sum)
            return INF;
        int bl = 1;
        for (; x - s[bl] > 0; bl++)
            x -= s[bl];
        for (int i = lf(bl);; i++)
        {
            x -= cnt[i];
            if (x <= 0)
                return i;
        }
        return INF;
    }
    int ask_pre(int x)
    {
        int rk = ask_rank(x);
        if (rk <= 1)
            return FINF;
        return ask_val(rk - 1);
    }
    int ask_nxt(int x)
    {
        int rk = ask_rank(x) + cnt[x];
        if (rk > sum)
            return INF;
        return ask_val(rk);
    }
} sq;
bool cmp(Qry a, Qry b)
{
    int la = (a.l - 1) / len + 1, lb = (b.l - 1) / len + 1, ra = (a.r - 1) / len + 1, rb = (b.r - 1) / len + 1;
    if (la != lb)
        return la < lb;
    if (ra != rb)
        return ra < rb;
    return a.t < b.t;
}
void add(int x) { sq.change(a[x], 1); }
void del(int x) { sq.change(a[x], -1); }
void addt(int l, int r, int x)
{
    if (p[x] < l || r < p[x])
        tmp[x] = a[p[x]], a[p[x]] = c[x];
    else
        del(p[x]), tmp[x] = a[p[x]], a[p[x]] = c[x], add(p[x]);
}
void delt(int l, int r, int x)
{
    if (p[x] < l || r < p[x])
        a[p[x]] = tmp[x];
    else
        del(p[x]), a[p[x]] = tmp[x], add(p[x]);
}
void mo()
{
    len = pow(n, 2.0 / 3), sort(qr + 1, qr + cnt + 1, cmp), sq.init();
    for (int i = 1, l = 1, r = 0, t = 0; i <= cnt; i++)
    {
        while (l > qr[i].l)
            add(--l);
        while (r < qr[i].r)
            add(++r);
        while (l < qr[i].l)
            del(l++);
        while (r > qr[i].r)
            del(r--);
        while (t < qr[i].t)
            addt(l, r, ++t);
        while (t > qr[i].t)
            delt(l, r, t--);
        if (qr[i].op == 1)
            ans[qr[i].id] = sq.ask_rank(qr[i].x);
        else if (qr[i].op == 2)
            ans[qr[i].id] = f[sq.ask_val(qr[i].x)];
        else if (qr[i].op == 4)
        {
            int num = sq.ask_pre(qr[i].x);
            ans[qr[i].id] = (num == INF || num == FINF) ? num : f[num];
        }
        else if (qr[i].op == 5)
        {
            int num = sq.ask_nxt(qr[i].x);
            ans[qr[i].id] = (num == INF || num == FINF) ? num : f[num];
        }
    }
}
void discrete()
{
    sort(b + 1, b + nt + 1);
    nt = unique(b + 1, b + nt + 1) - b - 1;
    for (int i = 1; i <= n; i++)
    {
        int id = lower_bound(b + 1, b + nt + 1, a[i]) - b;
        f[id] = a[i], a[i] = id;
    }
    for (int i = 1; i <= tot; i++)
    {
        int id = lower_bound(b + 1, b + nt + 1, c[i]) - b;
        f[id] = c[i], c[i] = id;
    }
    for (int i = 1; i <= cnt; i++)
    {
        if (qr[i].op == 2)
            continue;
        int id = lower_bound(b + 1, b + nt + 1, qr[i].x) - b;
        f[id] = qr[i].x, qr[i].x = id;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[++nt] = a[i];
    for (int i = 1; i <= q; i++)
    {
        cin >> op;
        if (op == 3)
            cin >> p[++tot] >> c[tot], b[++nt] = c[tot];
        else
        {
            cin >> qr[++cnt].l >> qr[cnt].r >> qr[cnt].x;
            qr[cnt].op = op;
            qr[cnt].id = cnt;
            qr[cnt].t = tot;
            if (op == 1 || op == 4 || op == 5)
                b[++nt] = qr[cnt].x;
        }
    }
    discrete(), mo();
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << "\n";
    return 0;
}