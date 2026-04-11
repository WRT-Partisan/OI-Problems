/*
 * @FilePath: \c++\CF1638E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:50:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, l, r, x;
string op;
struct ST
{
    int s[4000005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
};
struct Chtholly_tree
{
    map<int, int> mp;
    void init(int x) { mp[1] = 1, mp[x + 1] = 0; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    while (q--)
    {
        cin >> op >> l >> r;
    }
    return 0;
}