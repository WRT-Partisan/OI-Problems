/*
 * @FilePath: \c++\P1903.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 14:27:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, t, id;
} qr[1000005];
int n, q, a[1000005], len, sum, res[1000005], ans[1000005], p[1000005], c[1000005], cnt, tot, tmp[1000005];
char op;
bool cmp(Node a, Node b)
{
    int la = (a.l - 1) / len + 1, lb = (b.l - 1) / len + 1;
    int ra = (a.r - 1) / len + 1, rb = (b.r - 1) / len + 1;
    if (la != lb)
        return la < lb;
    else if (ra != rb)
        return ra < rb;
    else
        return a.t < b.t;
}
void add(int pos) { sum += (++res[a[pos]] == 1); }
void del(int pos) { sum -= (--res[a[pos]] == 0); }
void addt(int l, int r, int id)
{
    if (p[id] < l || r < p[id])
        tmp[id] = a[p[id]], a[p[id]] = c[id];
    else
        del(p[id]), tmp[id] = a[p[id]], a[p[id]] = c[id], add(p[id]);
}
void delt(int l, int r, int id)
{
    if (p[id] < l || r < p[id])
        a[p[id]] = tmp[id];
    else
        del(p[id]), a[p[id]] = tmp[id], add(p[id]);
}
void mo()
{
    len = pow(n, 2.0 / 3);
    sort(qr + 1, qr + cnt + 1, cmp);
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
        ans[qr[i].id] = sum;
    }
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
    {
        cin >> op;
        if (op == 'R')
            cin >> p[++tot] >> c[tot];
        else
            cin >> qr[++cnt].l >> qr[cnt].r, qr[cnt].id = cnt, qr[cnt].t = tot;
    }
    mo();
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << "\n";
    return 0;
}