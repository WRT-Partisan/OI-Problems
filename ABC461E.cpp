/*
 * @FilePath: \c++\ABC461E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-06 19:53:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, op, x, ht[300005], lt[300005], ans;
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
} h, l;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, h.change(1, 1, q + 1, 1, n), l.change(1, 1, q + 1, 1, n);
    for (int i = 1; i <= q; i++)
    {
        cin >> op >> x;
        if (op == 1)
        {
            ans += l.ask(1, 1, q + 1, 1, i) - (ht[x] == 0 ? 0 : l.ask(1, 1, q + 1, 1, ht[x]));
            h.change(1, 1, q + 1, ht[x] + 1, -1);
            h.change(1, 1, q + 1, i + 1, 1);
            ht[x] = i;
        }
        else
        {
            ans += h.ask(1, 1, q + 1, 1, lt[x] + 1) - h.ask(1, 1, q + 1, 1, i + 1);
            l.change(1, 1, q + 1, lt[x] + 1, -1);
            l.change(1, 1, q + 1, i + 1, 1);
            lt[x] = i;
        }
        cout << ans << "\n";
    }
    return 0;
}