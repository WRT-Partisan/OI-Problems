/*
 * @FilePath: \c++\game.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-05 15:57:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[20005], b[200005], root;
struct Tree
{
    int s[600005], l[600006], r[600005], cnt;
    void insert(int &p, int d, int v)
    {
        if (p == 0)
            p = ++cnt;
        if (d > m)
            s[p] += v;
        else if (v % b[d])
            insert(l[p], d + 1, v);
        else
            insert(r[p], d + 1, v);
    }
    int ask(int p, int d)
    {
        if (p == 0)
            return 0;
        if (d > m)
            return s[p];
        int ls = ask(l[p], d + 1), rs = ask(r[p], d + 1);
        if (d % 2)
            return min(ls, rs);
        else
            return max(ls, rs);
    }
} tree;
signed main()
{
    freopen("game.in", "r", stdin);
    freopen("game.out", "w", stdout);
    cin >> n >> m;
    if (m > 28)
        cout << 0, exit(0);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        tree.insert(root, 1, a[i]);
    cout << tree.ask(root, 1);
    return 0;
}