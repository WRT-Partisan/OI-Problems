/*
 * @FilePath: \c++\ABC432E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 19:57:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MX = 5e5;
int n, q, a[500005], op, l, r, sum[500005];
struct ST
{
    int s[2000005], c[2000005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], c[x] = c[x << 1] + c[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return c[x] = sum[l], s[x] = sum[l] * l, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask_num(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
        if (ql <= l && r <= qr)
            return c[x];
        int res = 0;
        if (ql <= mid)
            res += ask_num(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask_num(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    int ask_sum(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask_sum(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask_sum(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return c[x] += u, s[x] += u * p, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum[a[i]]++;
    tree.build(1, 0, MX);
    while (q--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            tree.update(1, 0, MX, a[l], -1), a[l] = r, tree.update(1, 0, MX, r, 1);
        else if (op == 2)
        {
            if (l > r)
                cout << n * l << "\n";
            else
                cout << tree.ask_num(1, 0, MX, 0, l) * l + tree.ask_sum(1, 0, MX, l + 1, r - 1) + tree.ask_num(1, 0, MX, r, MX) * r << "\n";
        }
    }
    return 0;
}