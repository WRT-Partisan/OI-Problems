/*
 * @FilePath: \c++\P1383.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 15:39:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, root[100005], a, v, lst[100005];
char op, c;
struct PST
{
    char s[3200005];
    int ls[3200005], rs[3200005], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            ls[x] = rs[x] = 0, s[x] = 0;
        else
            ls[x] = build(l, mid), rs[x] = build(mid + 1, r), s[x] = 0;
        return x;
    }
    char ask(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        else if (p <= mid)
            return ask(ls[x], l, mid, p);
        return ask(rs[x], mid + 1, r, p);
    }
    int update(int x, int l, int r, int p, char u)
    {
        s[++cnt] = s[x], ls[cnt] = ls[x], rs[cnt] = rs[x];
        x = cnt;
        if (l == r)
            s[x] = u;
        else if (p <= mid)
            ls[x] = update(ls[x], l, mid, p, u);
        else
            rs[x] = update(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    root[0] = tree.build(1, n);
    for (int i = 1; i <= n; i++)
    {
        cin >> op;
        if (op == 'T')
            cin >> c, lst[v + 1] = lst[v] + 1, root[v + 1] = tree.update(root[v], 1, n, lst[v + 1], c), v++;
        else if (op == 'U')
            cin >> a, lst[v + 1] = lst[v - a], root[v + 1] = root[v - a], v++;
        else
            cin >> a, cout << tree.ask(root[v], 1, n, a) << "\n";
    }
    return 0;
}