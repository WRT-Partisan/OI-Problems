/*
 * @FilePath: \c++\P3157.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-09-05 15:25:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, a[100005];
struct ST
{
    int s[10000005], ls[10000005], rs[10000005], cnt = 0;
    inline void pushup(int x) { s[x] = s[ls[x]] + s[rs[x]]; }
    void change(int &x, int l, int r, int p, int u)
    {
        x = x ? x : ++cnt;
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            change(ls[x], l, mid, p, u);
        else
            change(rs[x], mid, r, p, u);
        return pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (!x)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(ls[x], l, mid, ql, qr);
        if (mid < qr)
            res += query(rs[x], mid + 1, r, ql, qr);
        return res;
    }
};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    return 0;
}