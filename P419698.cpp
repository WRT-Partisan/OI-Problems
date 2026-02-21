/*
 * @FilePath: \c++\P419698.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 14:38:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int s, l, r;
} tree[400005];
int n, m, a[100005], op, x, y;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = tree[x << 1].s | tree[x << 1 | 1].s; }
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = (1ll << a[l]);
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
void update(int x, int l, int num)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r && tree[x].l == l)
        tree[x].s = (1ll << num);
    else
    {
        update(x << 1, l, num);
        update(x << 1 | 1, l, num);
        pushup(x);
    }
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].s;
    return ask(x << 1, l, r) | ask(x << 1 | 1, l, r);
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &x, &y);
        if (op == 1)
        {
            int num = ask(1, x, y), ans = 0;
            while (num > 0)
                num -= (num & -num), ans++;
            printf("%lld\n", ans);
        }
        else if (op == 2)
            update(1, x, y);
    }
    return 0;
}