/*
 * @FilePath: \c++\P5459.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 15:19:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, lt, rt, a[100005], s[100005];
struct Tree
{
    int s[400005], lson[400005], rson[400005], cnt = 1;
    inline int ls(int x) { return lson[x] ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] ? rson[x] : rson[x] = ++cnt; }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(ls(x), l, mid, ql, qr);
        if (mid < qr)
            res += ask(rs(x), mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int q, int u)
    {
        if (l == r)
            s[x] += u;
        else if (q <= mid)
            update(ls(x), l, mid, q, u);
        else
            update(rs(x), mid + 1, r, q, u);
        if (l != r)
            pushup(x);
    }
} tree;
signed main()
{
    cin >> n >> lt >> rt;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    return 0;
}