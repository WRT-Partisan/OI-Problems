/*
 * @FilePath: \c++\P1527.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-19 14:36:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Qry
{
    int xa, ya, xb, yb, w, id;
};
int n, m, ans[60005], cnt, xa, xb, ya, yb, w;
vector<Qry> q;
struct BIT
{
    int s[505][505];
    void change(int x, int y, int u)
    {
        for (; x <= n; x += x & -x)
            for (int i = y; i <= n; i += i & -i)
                s[x][i] += u;
    }
    int query(int x, int y)
    {
        int res = 0;
        for (; x; x -= x & -x)
            for (int i = y; i; i -= i & -i)
                res += s[x][i];
        return res;
    }
    int cal(int xa, int ya, int xb, int yb) { return query(xb, yb) - query(xb, ya - 1) - query(xa - 1, yb) + query(xa - 1, ya - 1); }
} bit;
void bst(int l, int r, vector<Qry> q)
{
    if (q.empty())
        return;
    if (l == r)
    {
        for (auto i : q)
            ans[i.id] = l;
        return;
    }
    for (auto i : q)
        if (i.id == 0 && i.w <= mid)
            bit.change(i.xa, i.ya, 1);
    vector<Qry> ql, qr;
    for (auto i : q)
    {
        if (i.id == 0)
        {
            if (i.w > mid)
                qr.push_back(i);
            else
                ql.push_back(i);
        }
        else
        {
            int num = bit.cal(i.xa, i.ya, i.xb, i.yb);
            if (num >= i.w)
                ql.push_back(i);
            else
                qr.push_back({i.xa, i.ya, i.xb, i.yb, i.w - num, i.id});
        }
    }
    for (auto i : q)
        if (i.id == 0 && i.w <= mid)
            bit.change(i.xa, i.ya, -1);
    bst(l, mid, ql);
    bst(mid + 1, r, qr);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> w, q.push_back({i, j, 0, 0, w, 0});
    for (int i = 1; i <= m; i++)
        cin >> xa >> ya >> xb >> yb >> w, q.push_back({xa, ya, xb, yb, w, i});
    bst(0, 1e9, q);
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}