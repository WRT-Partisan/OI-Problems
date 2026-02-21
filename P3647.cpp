/*
 * @FilePath: \c++\P3647.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-09 16:30:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int N = 100000;
struct Node
{
    int op, l, r, x, id;
} qr[N + 5];
int n, q, a[N + 5], len, res[N + 5], ans[N + 5];
bitset<N + 5> r1, r2;
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    if (ia == ib)
        return ia & 1 ? a.r < b.r : a.r > b.r;
    return ia < ib;
}
void add(int p)
{
    if (res[a[p]]++ == 0)
        r1[a[p]] = 1, r2[N - a[p]] = 1;
}
void del(int p)
{
    if (--res[a[p]] == 0)
        r1[a[p]] = 0, r2[N - a[p]] = 0;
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
        while (l < qr[i].l)
            del(l++);
        while (r > qr[i].r)
            del(r--);
        if (qr[i].op == 1)
            ans[qr[i].id] = (r1 & (r1 << qr[i].x)).any();
        else if (qr[i].op == 2)
            ans[qr[i].id] = (r1 & (r2 >> (N - qr[i].x))).any();
        else
        {
            for (int j = 1; j * j <= qr[i].x; j++)
            {
                if (!(qr[i].x % j) && r1[j] && r1[qr[i].x / j])
                {
                    ans[qr[i].id] = 1;
                    break;
                }
            }
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].op >> qr[i].l >> qr[i].r >> qr[i].x, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << (ans[i] ? "hana\n" : "bi\n");
    return 0;
}