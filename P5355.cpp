/*
 * @FilePath: \c++\P5355.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-09 16:51:33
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
int n, q, m, op, l, r, x, a[N + 5], ans[N + 5], book[N + 5], len, lst[N + 5], t[N + 5];
bitset<N + 5> r1, r2;
vector<Node> qu[1005];
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    if (ia == ib)
        return ia & 1 ? a.r < b.r : a.r > b.r;
    return ia < ib;
}
void add(int p)
{
    if (book[a[p]]++ == 0)
        r1[a[p]] = r2[N - a[p]] = 1;
}
void del(int p)
{
    if (--book[a[p]] == 0)
        r1[a[p]] = r2[N - a[p]] = 0;
}
void mo()
{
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
        else if (qr[i].op == 3)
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
        else
        {
            for (int j = 1; j * qr[i].x <= N; j++)
            {
                if (r1[j] && r1[j * qr[i].x])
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
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    len = sqrt(n);
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> l >> r >> x;
        if (op == 4 && x < len)
            qu[x].push_back({op, l, r, x, i});
        else
            qr[++q] = {op, l, r, x, i};
    }
    mo();
    for (int i = 1; i < len; i++)
    {
        if (qu[i].empty())
            continue;
        int l = 0;
        memset(lst, 0, sizeof(lst));
        memset(t, 0, sizeof(t));
        for (int j = 1; j <= n; j++)
        {
            lst[a[j]] = j;
            if (a[j] * i <= N)
                l = max(l, lst[a[j] * i]);
            if (a[j] % i == 0)
                l = max(l, lst[a[j] / i]);
            t[j] = l;
        }
        for (auto j : qu[i])
            ans[j.id] = j.l <= t[j.r];
    }
    for (int i = 1; i <= m; i++)
        cout << (ans[i] ? "yuno\n" : "yumi\n");
    return 0;
}