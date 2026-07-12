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
int n, a[300005], len, block[300005], ans[300005], mx, mn;
unordered_map<int, int> cnt;
bool cmp(Qry a, Qry b) { return block[a.l] < block[b.l] || (block[a.l] == block[b.l] && a.r < b.r); }
void clear() { cnt.clear(), mx = 0, mn = 1e18; }
void add(int p,bool save)
{
}
void mo()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        block[i] = (i - 1) / len + 1;
    sort(qr + 1, qr + n + 1, cmp);
    mx = 0, mn = 1e18;
    for (int i = 1, l = 1, r = 0; i <= n; i++)
    {
        if (block[qr[i].l] != block[qr[i - 1].l])
            r = min(n, block[qr[i].l] * len), l = r + 1, clear();
        if (block[qr[i].l] != block[qr[i].r])
        {
            while (r < qr[i].r)
                add(++r, 0);
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    return 0;
}