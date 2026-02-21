/*
 * @FilePath: \c++\CF840D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-11 20:33:37
 */
#include <bits/stdc++.h>
using namespace std;
constexpr int INF = 1e9;
struct Node
{
    int l, r, k, id;
} qr[300005];
struct His
{
    int x, rs;
};
stack<His> his;
int n, q, a[300005], l, r, k, len, res, block[300005], ans[300005], num[300005], minn[300005];
bool cmp(Node a, Node b) { return block[a.l] < block[b.l] || (block[a.l] == block[b.l] && a.r < b.r); }
void add(int p, bool save)
{
    num[a[p]]++;
    if (save)
        his.push({a[p], minn[num[a[p]]]});
    minn[num[a[p]]] = min(minn[num[a[p]]], a[p]);
}
void clear()
{
    for (int i = 1; i <= n; i++)
        num[i] = 0, minn[i] = INF;
}
void rb()
{
    while (!his.empty())
    {
        auto t = his.top();
        his.pop();
        minn[num[t.x]] = t.rs;
        num[t.x]--;
    }
}
void mo()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        block[i] = (i - 1) / len + 1;
    sort(qr + 1, qr + q + 1, cmp);
    clear();
    for (int i = 1, l = 1, r = 0; i <= q; i++)
    {
        if (block[qr[i].l] != block[qr[i - 1].l])
            r = min(n, block[qr[i].l] * len), l = r + 1, clear();
        if (block[qr[i].l] != block[qr[i].r])
        {
            while (r < qr[i].r)
                add(++r, 0);
            int ol = l;
            while (l > qr[i].l)
                add(--l, 1);
            l = ol;
        }
        else
            for (int j = qr[i].l; j <= qr[i].r; j++)
                add(j, 1);
        ans[qr[i].id] = minn[qr[i].k] < INF ? minn[qr[i].k] : -1;
        rb();
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> l >> r >> k, qr[i] = {l, r, (r - l + 1) / k + 1, i};
    mo();
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}