/*
 * @FilePath: \c++\P13980.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 18:21:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, a[300005], op, l, r;
struct ST
{
    int s[1200005], mx[1200005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], mx[x] = max(mx[x << 1], mx[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = mx[x] = a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr)
    {
        if (mx[x] <= 1)
            return;
        if (l == r)
            return s[x] = mx[x] = sqrt(s[x]), void();
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    for (int i = 1; i <= n; i++)
    {
        cin >> op >> l >> r;
        if (op)
            cout << tree.ask(1, 1, n, l, r) << "\n";
        else
            tree.update(1, 1, n, l, r);
    }
    return 0;
}