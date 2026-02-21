/*
 * @FilePath: \c++\P4137.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-08 16:17:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[200005];
int n, q, a[200005], ans[200005], len, res[200005];
bitset<200005> b;
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p)
{
    if (!res[a[p]])
        b.set(a[p], 0);
    res[a[p]]++;
}
void del(int p)
{
    res[a[p]]--;
    if (!res[a[p]])
        b.set(a[p], 1);
}
void mo()
{
    b.set();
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
        ans[qr[i].id] = b._Find_first();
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