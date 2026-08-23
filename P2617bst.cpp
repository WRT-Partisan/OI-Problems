/*
 * @FilePath: \c++\P2617bst.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-19 13:38:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Qry
{
    int l, r, w, op, id;
};
int n, m, a[100005], l, r, x, ans[100005], cnt;
char op;
vector<Qry> q;
struct BIT
{
    int s[100005];
    int query(int x)
    {
        int res = 0;
        for (; x; x -= x & -x)
            res += s[x];
        return res;
    }
    void change(int x, int u)
    {
        for (; x <= n; x += x & -x)
            s[x] += u;
    }
} bit;
void bst(int l, int r, vector<Qry> q)
{
    if (q.empty())
        return;
    if (l == r)
    {
        // 记录答案
        for (auto i : q)
            if (i.op == 1)
                ans[i.id] = l;
        return;
    }
    int mid = (l + r) >> 1;
    vector<Qry> ql, qr;
    for (auto i : q) // 按原本顺序进行
    {
        if (i.op == 3) // 删
        {
            if (i.w > mid)
                qr.push_back(i);
            else
                bit.change(i.l, -1), ql.push_back(i);
        }
        else if (i.op == 2) // 加
        {
            if (i.w > mid)
                qr.push_back(i);
            else
                bit.change(i.l, 1), ql.push_back(i);
        }
        else // 查
        {
            int num = bit.query(i.r) - bit.query(i.l - 1);
            if (i.w <= num)
                ql.push_back(i);
            else
                qr.push_back({i.l, i.r, i.w - num, i.op, i.id});
        }
    }
    for (auto i : q)
    {
        if (i.op == 3 && i.w <= mid)
            bit.change(i.l, 1);
        else if (i.op == 2 && i.w <= mid)
            bit.change(i.l, -1);
    }
    bst(l, mid, ql);
    bst(mid + 1, r, qr);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], q.push_back({i, i, a[i], 2, 0});
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> l >> r;
        if (op == 'Q')
            cin >> x, q.push_back({l, r, x, 1, ++cnt});
        else
            q.push_back({l, l, a[l], 3, 0}), a[l] = r, q.push_back({l, l, a[l], 2, 0});
    }
    bst(0, 1e9, q);
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << "\n";
    return 0;
}