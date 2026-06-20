/*
 * @FilePath: \c++\CF2236D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-12 22:24:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int t, n, k, a[200005], ans, cnt[200005], p[200005];
vector<int> b;
struct ST
{
    int s[800005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> k, ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], cnt[a[i]]++;
        for (int i = 1; i <= n; i++)
            if (cnt[i] > 0)
                b.push_back(i);
        for (int i = 0; i < b.size(); i++)
            p[i] = cnt[b[i]] % 2;
        for (int i = b.size() - 1; i >= 0; i--)
        {
            int l = upper_bound(b.begin(), b.end(), b[i]) - b.begin(), r = upper_bound(b.begin(), b.end(), b[i] + k) - b.begin();
            int ct = 0;
            if (l < r)
                ct = tree.ask(1, 1, n, l, r - 1);
            bool tmp = 0;
            if (p[i] == 0)
                tmp = 1;
            else
                tmp = (ct > 0);
            if (tmp)
                ans = 1;
            if (p[i] == 1 && tmp == 0)
                tree.change(1, 1, n, i, 1);
        }
        cout << (ans ? "Yes\n" : "No\n");
        for (int i = 1; i <= n; i++)
            cnt[i] = p[i] = 0;
        tree.build(1, 1, n), b.clear();
    }
    return 0;
}