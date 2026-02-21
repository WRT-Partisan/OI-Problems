/*
 * @FilePath: \c++\P5268.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-01 16:39:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id, t;
} qr[1000005];
int n, a[500005], m, q, len, res1[500005], res2[500005], sum, ans[500005], l1, r1, l2, r2;
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void addl(int p) { res1[a[p]]++, sum += res2[a[p]]; }
void dell(int p) { res1[a[p]]--, sum -= res2[a[p]]; }
void addr(int p) { res2[a[p]]++, sum += res1[a[p]]; }
void delr(int p) { res2[a[p]]--, sum -= res1[a[p]]; }
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= q; i++)
    {
        while (l < qr[i].l)
            addl(++l);
        while (l > qr[i].l)
            dell(l--);
        while (r < qr[i].r)
            addr(++r);
        while (r > qr[i].r)
            delr(r--);
        ans[qr[i].id] += sum * qr[i].t;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> l1 >> r1 >> l2 >> r2;
        qr[++q] = {r1, r2, i, 1};
        qr[++q] = {r1, l2 - 1, i, -1};
        qr[++q] = {l1 - 1, r2, i, -1};
        qr[++q] = {l1 - 1, l2 - 1, i, 1};
    }
    mo();
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}