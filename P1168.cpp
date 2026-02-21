/*
 * @FilePath: \c++\P1168.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 13:45:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9;
#define mid ((l + r) >> 1)
int n, a, cnt;
struct Node
{
    int s[4000005], lson[4000005], rson[4000005], cnt = 1;
    inline int ls(int x) { return lson[x] ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] ? rson[x] : rson[x] = ++cnt; }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    int ask(int x, int l, int r, int u)
    {
        if (l == r)
            return l;
        if (s[ls(x)] >= u)
            return ask(ls(x), l, mid, u);
        return ask(rs(x), mid + 1, r, u - s[ls((x))]);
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
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a);
        tree.update(1, 1, INF, a, 1);
        if (i % 2)
            printf("%lld\n", tree.ask(1, 1, INF, (i + 1) / 2));
    }
    return 0;
}