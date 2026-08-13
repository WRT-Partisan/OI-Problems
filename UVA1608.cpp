/*
 * @FilePath: \c++\UVA1608.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-13 13:47:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Line
{
    int l, r, h, w;
    bool operator<(const Line &a) const { return this->h < a.h; }
} l[400005];
int t, n, a[200005], cnt, ans, sum;
map<int, vector<int>> mp;
struct ST
{
    int s[1600005], tag[1600005];
    inline void pushup(int x, int l, int r)
    {
        if (tag[x])
            s[x] = r - l + 1;
        else if (l == r)
            s[x] = 0;
        else
            s[x] = s[x << 1] + s[x << 1 | 1];
        return;
    }
    void build(int x, int l, int r)
    {
        tag[x] = s[x] = 0;
        if (l == r)
            return;
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        if (tag[x])
            return max(0ll, min(r, qr) - max(l, ql) + 1);
        int res = 0;
        if (ql <= mid)
            res += query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return tag[x] += u, pushup(x, l, r);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x, l, r);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, tree.build(1, 1, n), mp.clear(), ans = sum = cnt = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            mp[a[i]].push_back(i);
        for (auto it = mp.begin(); it != mp.end(); ++it)
        {
            it->second.push_back(n + 1);
            int lst = 0, lm = it->second.size();
            for (int i = 0; i <= lm - 2; i++)
            {
                int nx = it->second[i], nxt = it->second[i + 1];
                l[++cnt] = {nx, nxt - 1, lst + 1, 1};
                l[++cnt] = {nx, nxt - 1, nx + 1, -1};
                lst = nx;
            }
        }
        sort(l + 1, l + cnt + 1);
        int p = 0;
        for (int i = 1; i <= n; i++)
        {
            while (p < cnt && l[p + 1].h <= i)
                p++, tree.modify(1, 1, n, l[p].l, l[p].r, l[p].w);
            ans += tree.query(1, 1, n, i, n), sum += n - i + 1;
        }
        cout << (ans == sum ? "non-boring\n" : "boring\n");
    }
    return 0;
}