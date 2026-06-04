/*
 * @FilePath: \c++\ABC459C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 19:54:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, op, x, a[300005], b[300005], mn;
struct ST
{
    int s[1200005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
    int ask(int x, int l, int r, int p)
    {
        if (p >= r)
            return s[x];
        if (p < l)
            return 0;
        return ask(x << 1, l, mid, p) + ask(x << 1 | 1, mid + 1, r, p);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, b[0] = n, tree.change(1, 1, q + 1, 1, n);
    for (int i = 1; i <= q; i++)
    {
        cin >> op >> x;
        if (op == 1)
        {
            b[a[x]]--, tree.change(1, 1, q + 1, a[x] + 1, -1), a[x]++, b[a[x]]++, tree.change(1, 1, q + 1, a[x] + 1, 1);
            if (a[x] - 1 == mn && b[a[x] - 1] == 0)
                while (mn <= q && b[mn] == 0)
                    mn++;
        }
        else
        {
            if (mn + x > q)
                cout << "0\n";
            else
                cout << n - tree.ask(1, 1, q + 1, mn + x) << "\n";
        }
    }
    return 0;
}