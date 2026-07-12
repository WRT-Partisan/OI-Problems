/*
 * @FilePath: \c++\P1997.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-23 17:08:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Qry
{
    int l, r, id;
} qr[200005];
int n, q, a[200005], len, ans[200005], cnt[200005], mx, s[200005];
bool cmp(Qry a, Qry b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p)
{
    s[++cnt[a[p]]]++;
    if (cnt[a[p]] > mx)
        mx = cnt[a[p]];
}
void del(int p)
{
    if (s[cnt[a[p]]] == 1 && mx == cnt[a[p]])
        mx--;
    s[cnt[a[p]]--]--;
}
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= q; i++)
    {
        while (l > qr[i].l)
            add(--l);
        while (r < qr[i].r)
            add(++r);
        while (r > qr[i].r)
            del(r--);
        while (l < qr[i].l)
            del(l++);
        ans[qr[i].id] = mx;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}