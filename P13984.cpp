/*
 * @FilePath: \c++\P13984.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 15:42:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Qry
{
    int l, r, id;
} qr[300005];
struct His
{
    int x, cnt, res, mx;
};
int n, a[300005], b[300005], nt, c[300005], cnt[300005], mx, res, block[300005], len, ans[300005];
stack<His> his;
bool cmp(Qry a, Qry b) { return block[a.l] < block[b.l] || (block[a.l] == block[b.l] && a.r < b.r); }
void add(int x, bool save)
{
    if (save)
        his.push({a[x], cnt[a[x]], res, mx});
    cnt[a[x]]++;
    if (cnt[a[x]] > mx)
        mx = cnt[a[x]], res = a[x];
    else if (cnt[a[x]] == mx && c[a[x]] < c[res])
        res = a[x];
}
void roll_back()
{
    while (!his.empty())
    {
        auto t = his.top();
        his.pop();
        cnt[t.x] = t.cnt;
        mx = t.mx;
        res = t.res;
    }
}
void clear() { memset(cnt, 0, sizeof(cnt)), mx = res = 0; }
void mo()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        block[i] = (i - 1) / len + 1;
    sort(qr + 1, qr + n + 1, cmp), clear();
    for (int i = 1, l = 1, r = 0; i <= n; i++)
    {
        if (block[qr[i].l] != block[qr[i - 1].l])
            r = min(n, block[qr[i].l] * len), l = r + 1, clear();
        if (block[qr[i].l] != block[qr[i].r])
        {
            while (r < qr[i].r)
                add(++r, 0);
            int tl = l;
            while (tl > qr[i].l)
                add(--tl, 1);
        }
        else
            for (int j = qr[i].l; j <= qr[i].r; j++)
                add(j, 1);
        ans[qr[i].id] = c[res], roll_back();
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[i] = a[i];
    sort(b + 1, b + n + 1), nt = unique(b + 1, b + n + 1) - b;
    for (int i = 1; i <= n; i++)
    {
        int id = lower_bound(b + 1, b + nt + 1, a[i]) - b + 1;
        c[id] = a[i], a[i] = id;
    }
    for (int i = 1; i <= n; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= n; i++)
        cout << ans[i] << "\n";
    return 0;
}