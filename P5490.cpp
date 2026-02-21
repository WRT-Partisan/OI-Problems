/*
 * @FilePath: \c++\P5490.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 14:44:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, cover, len;
} tree[1600005];
struct Line
{
    int x1, x2, y, k;
    bool operator<(const Line &a) const { return this->y < a.y; }
} line[400005];
int n, xa, ya, xb, yb, a[400005], cnt, ans;
inline bool in(int x, int l, int r) { return a[tree[x].l] >= l && a[tree[x].r + 1] <= r; }
inline bool out(int x, int l, int r) { return a[tree[x].l] >= r || a[tree[x].r + 1] <= l; }
inline void pushup(int x)
{
    if (tree[x].cover)
        tree[x].len = a[tree[x].r + 1] - a[tree[x].l];
    else
        tree[x].len = tree[x << 1].len + tree[x << 1 | 1].len;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
        return;
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
}
void update(int x, int l, int r, int num)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        tree[x].cover += num, pushup(x);
    else
    {
        update(x << 1, l, r, num);
        update(x << 1 | 1, l, r, num);
        pushup(x);
    }
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld%lld%lld", &xa, &ya, &xb, &yb);
        if (xa > xb)
            swap(xa, xb);
        if (ya > yb)
            swap(ya, yb);
        line[(i << 1) - 1] = {xa, xb, ya, 1};
        line[i << 1] = {xa, xb, yb, -1};
        a[(i << 1) - 1] = xa;
        a[i << 1] = xb;
    }
    n <<= 1;
    sort(a + 1, a + n + 1);
    sort(line + 1, line + n + 1);
    cnt = unique(a + 1, a + n + 1) - a - 1;
    build(1, 1, cnt - 1);
    for (int i = 1; i < n; i++)
    {
        update(1, line[i].x1, line[i].x2, line[i].k);
        ans += tree[1].len * (line[i + 1].y - line[i].y);
    }
    printf("%lld", ans);
    return 0;
}