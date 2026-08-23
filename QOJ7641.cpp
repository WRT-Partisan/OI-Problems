/*
 * @FilePath: \c++\QOJ7641.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-14 14:34:18
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
constexpr int N = 8000000;
int n, q, l, r, x;
char op;
struct ST
{
    int s[N], lson[N], rson[N], cnt = 1;
    inline int ls(int x) { return lson[x] != 0 ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] != 0 ? rson[x] : rson[x] = ++cnt; }
    inline int query(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        else if (p <= mid)
            return query(ls(x), l, mid, p) + s[x];
        else
            return query(rs(x), mid + 1, r, p) + s[x];
    }
    inline void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return s[x] += u, void();
        if (ql <= mid)
            modify(ls(x), l, mid, ql, qr, u);
        if (mid < qr)
            modify(rs(x), mid + 1, r, ql, qr, u);
    }
} tree;
struct Chtholly
{
    map<int, bool> mp;
    Chtholly() { mp[1] = 0, mp[1e9 + 1] = 1; }
    inline void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    inline void assign(int l, int r, int x)
    {
        split(l), split(r + 1);
        for (auto it = mp.find(l); it->first <= r; it = mp.erase(it))
            if (it->second != x)
                tree.modify(1, 1, 1e9, it->first, next(it)->first - 1, x == 1 ? 1 : -1);
        mp[l] = x;
    }
} ch[100005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    while (q--)
    {
        cin >> op >> l;
        if (op == '+')
            cin >> r >> x, ch[x].assign(l, r, 1);
        else if (op == '-')
            cin >> r >> x, ch[x].assign(l, r, 0);
        else
            cout << tree.query(1, 1, 1e9, l) << endl;
    }
    return 0;
}