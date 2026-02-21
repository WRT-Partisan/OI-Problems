/*
 * @FilePath: \c++\P2709.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 19:26:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[50005];
int n, q, k, a[50005], len, res[50005], sum, ans[50005];
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p) { sum -= res[a[p]] * res[a[p]], res[a[p]]++, sum += res[a[p]] * res[a[p]]; }
void del(int p) { sum -= res[a[p]] * res[a[p]], res[a[p]]--, sum += res[a[p]] * res[a[p]]; }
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
        ans[qr[i].id] = sum;
    }
}
signed main()
{
    cin >> n >> q >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}