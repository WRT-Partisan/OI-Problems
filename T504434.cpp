/*
 * @FilePath: \c++\T504434.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 14:59:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
typedef unsigned long long ull;
constexpr int INF = 1e9;
int q, op, l, r;
struct Node
{
    int s[4000005], lson[4000005], rson[4000005], cnt = 1;
    inline int ls(int x) { return lson[x] ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] ? rson[x] : rson[x] = ++cnt; }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (l >= ql && r <= qr)
            return s[x];
        int ans = 0;
        if (ql <= mid)
            ans += ask(ls(x), l, mid, ql, qr);
        if (qr > mid)
            ans += ask(rs(x), mid + 1, r, ql, qr);
        return ans;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
        {
            s[x] += u;
            return;
        }
        if (p <= mid)
            update(ls(x), l, mid, p, u);
        else
            update(rs(x), mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    scanf("%lld", &q);
    while (q--)
    {
        scanf("%lld%lld", &op, &l);
        if (op == 1)
            tree.update(1, -INF, INF, l, 1);
        else if (op == 2)
            tree.update(1, -INF, INF, l, -1);
        else
            scanf("%lld", &r), printf("%lld\n", tree.ask(1, -INF, INF, l, r));
    }
    return 0;
}