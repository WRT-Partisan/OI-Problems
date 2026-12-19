/*
 * @FilePath: \c++\B4324.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 14:33:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int l, r;
} lst[500005];
int n, m, op, x, y, b[500005];
void del(int x)
{
    if (!b[x])
        return;
    b[x] = 0, lst[lst[x].l].r = lst[x].r, lst[lst[x].r].l = lst[x].l;
}
void ins_l(int x, int y)
{
    if (b[x])
        del(x);
    lst[x].l = y, lst[x].r = lst[y].r, lst[lst[x].l].r = x, lst[lst[x].r].l = x, b[x] = 1;
}
void ins_r(int x, int y)
{
    if (b[x])
        del(x);
    lst[x].r = y, lst[x].l = lst[y].l, lst[lst[x].l].r = x, lst[lst[x].r].l = x, b[x] = 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        ins_l(i, i - 1);
    while (m--)
    {
        cin >> op >> x;
        if (op == 1)
            cin >> y, ins_r(x, y);
        else if (op == 2)
            cin >> y, ins_l(x, y);
        else
            del(x);
    }
    if (lst[0].r == 0)
        cout << "Empty!", exit(0);
    for (int i = lst[0].r; i != 0; i = lst[i].r)
        cout << i << " ";
    return 0;
}