/*
 * @FilePath: \c++\ABC342G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 14:27:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, a[200005], q, op, num, l[200005], r[200005], x[200005];
struct Node
{
    multiset<int> s[800005];
    void build(int x, int l, int r)
    {
        if (l == r)
        {
            s[x].insert(a[l]);
            return;
        }
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
    }
    int ask(int x, int l, int r, int p)
    {
        if (l == r)
            return *s[x].rbegin();
        if (p <= mid)
        {
            if (s[x].size() == 0)
                return ask(x << 1, l, mid, p);
            else
                return max(*s[x].rbegin(), ask(x << 1, l, mid, p));
        }
        else
        {
            if (s[x].size() == 0)
                return ask(x << 1 | 1, mid + 1, r, p);
            else
                return max(*s[x].rbegin(), ask(x << 1 | 1, mid + 1, r, p));
        }
    }
    void update(int x, int l, int r, int ql, int qr, int u, int op)
    {
        if (l >= ql && r <= qr)
        {
            if (op == 1)
                s[x].insert(u);
            else
                s[x].erase(s[x].find(u));
            return;
        }
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u, op);
        if (qr > mid)
            update(x << 1 | 1, mid + 1, r, ql, qr, u, op);
    }
} tree;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    tree.build(1, 1, n);
    scanf("%lld", &q);
    for (int i = 1; i <= q; i++)
    {
        scanf("%lld", &op);
        if (op == 1)
            scanf("%lld%lld%lld", &l[i], &r[i], &x[i]), tree.update(1, 1, n, l[i], r[i], x[i], 1);
        else if (op == 2)
            scanf("%lld", &num), tree.update(1, 1, n, l[num], r[num], x[num], 2);
        else
            scanf("%lld", &num), printf("%lld\n", tree.ask(1, 1, n, num));
    }
    return 0;
}