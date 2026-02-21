/*
 * @FilePath: \c++\T419697.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 13:53:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
struct Node
{
    int l, r, s, num;
} tree[400005];
int n, m, a[100005], op, l, r;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(Node &x, Node l, Node r)
{
    x.s = min(l.s, r.s);
    if (l.s < r.s)
        x.num = l.num;
    else if (l.s > r.s)
        x.num = r.num;
    else
        x.num = l.num + r.num;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = a[l];
        tree[x].num = 1;
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
}
void update(int x, int l, int num)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r && tree[x].l == l)
        tree[x].s = num;
    else
    {
        update(x << 1, l, num);
        update(x << 1 | 1, l, num);
        pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
    }
}
Node ask(int x, int l, int r)
{
    if (out(x, l, r))
        return {0, 0, INF, 0};
    if (in(x, l, r))
        return {0, 0, tree[x].s, tree[x].num};
    Node ans;
    pushup(ans, ask(x << 1, l, r), ask(x << 1 | 1, l, r));
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            update(1, l, r);
        else if (op == 2)
        {
            Node ans = ask(1, l, r - 1);
            printf("%lld %lld\n", ans.s, ans.num);
        }
    }
    return 0;
}