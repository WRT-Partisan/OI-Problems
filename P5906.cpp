/*
 * @FilePath: \c++\P5906.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-11 19:12:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int N = 200005;
struct Node
{
    int l, r, id;
} qr[N];
struct His
{
    int x, maxw, minw, rs;
};
stack<His> his;
int n, q, a[N], res, len, block[N], ans[N], maxx[N], minn[N];
bool cmp(Node a, Node b) { return block[a.l] < block[b.l] || (block[a.l] == block[b.l] && a.r < b.r); }
void nya(int *a, int n)
{
    vector<int> tmp;
    for (int i = 1; i <= n; i++)
        tmp.push_back(a[i]);
    sort(tmp.begin(), tmp.end());
    tmp.erase(unique(tmp.begin(), tmp.end()), tmp.end());
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(tmp.begin(), tmp.end(), a[i]) - tmp.begin() + 1;
}
void add(int p, bool save)
{
    if (save)
        his.push({a[p], maxx[a[p]], minn[a[p]], res});
    maxx[a[p]] = max(maxx[a[p]], p);
    minn[a[p]] = min(minn[a[p]], p);
    res = max(res, maxx[a[p]] - minn[a[p]]);
}
void rb()
{
    while (!his.empty())
    {
        auto t = his.top();
        his.pop();
        maxx[t.x] = t.maxw;
        minn[t.x] = t.minw;
        res = t.rs;
    }
}
void clear()
{
    for (int i = 1; i <= n; i++)
        maxx[i] = 0, minn[i] = n + 1;
    res = 0;
}
void mo()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        block[i] = (i - 1) / len + 1;
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1; i <= n; i++)
        maxx[a[i]] = 0, minn[a[i]] = n + 1;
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
        ans[qr[i].id] = res;
        rb();
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    nya(a, n);
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}