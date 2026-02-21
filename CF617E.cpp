/*
 * @FilePath: \c++\CF617E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-01 11:10:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[100005];
int n, q, k, a[100005], s[100005], len, res[2000005], sum, ans[100005];
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p) { sum += res[a[p] ^ k], res[a[p]]++; }
void del(int p) { res[a[p]]--, sum -= res[a[p] ^ k]; }
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1, l = 0, r = -1; i <= q; i++)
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
        cin >> a[i], a[i] ^= a[i - 1];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].l--, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}