/*
 * @FilePath: \c++\P3810.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-12 21:54:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int a, b, c, w;
    bool operator<(const Node &a) const
    {
        if (this->a != a.a)
            return this->a < a.a;
        return this->b != a.b ? this->b < a.b : this->c < a.c;
    }
    bool operator!=(const Node &a) const { return *this < a || a < *this; }
} a[1000005];
int n, m, ans[1000005], cnt;
struct ST
{
    int s[8000005], ls[8000005], rs[8000005], cnt = 0;
    inline void pushup(int x) { s[x] = s[ls[x]] + s[rs[x]]; }
    // 线段树 x 节点维护区间 [l,r]，在 p 单点加 u
    void modify(int &x, int l, int r, int p, int u)
    {
        if (!x)
            x = ++cnt;
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            modify(ls[x], l, mid, p, u);
        else
            modify(rs[x], mid + 1, r, p, u);
        return pushup(x);
    }
    // 求 [ql,qr] 区间和
    int query(int x, int l, int r, int ql, int qr)
    {
        if (!x)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(ls[x], l, mid, ql, qr);
        if (mid < qr)
            res += query(rs[x], mid + 1, r, ql, qr);
        return res;
    }
} tree;
struct BIT
{
    int root[2000005];
    // 位置 (x,y) 单点加
    void change(int x, int y, int u)
    {
        while (x <= m)
            tree.modify(root[x], 1, m, y, u), x += x & -x;
    }
    // 求以 (1,1) 为左下角，以 (x,y) 为右上角的矩形区域和
    int query(int x, int y)
    {
        int res = 0;
        while (x)
            res += tree.query(root[x], 1, m, 1, y), x -= x & -x;
        return res;
    }
} bit;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].a >> a[i].b >> a[i].c;
    sort(a + 1, a + n + 1);
    int num = 0;
    for (int i = 1; i <= n; i++)
    {
        num++;
        if (i == n || a[i] != a[i + 1])
            a[++cnt] = a[i], a[cnt].w = num, num = 0;
    }
    for (int i = 1; i <= cnt; i++)
        ans[bit.query(a[i].b, a[i].c) + a[i].w - 1] += a[i].w, bit.change(a[i].b, a[i].c, a[i].w);
    for (int i = 0; i < n; i++)
        cout << ans[i] << "\n";
    return 0;
}