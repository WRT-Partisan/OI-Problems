/*
 * @FilePath: \c++\P6492.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 10:44:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, x;
struct ST
{
    int sl[800005], sr[800005], lt[800005], rt[800005], s[800005], len[800005];
    void pushup(int x)
    {
        if (rt[x << 1] ^ lt[x << 1 | 1])
        {
            s[x] = max({sr[x << 1] + sl[x << 1 | 1], s[x << 1], s[x << 1 | 1]});
        }
        else
            s[x] = max(s[x << 1], s[x << 1 | 1]);
        lt[x] = lt[x << 1], rt[x] = rt[x << 1 | 1];
        if (sl[x << 1] == len[x << 1] && rt[x << 1] ^ lt[x << 1 | 1])
            sl[x] = sl[x << 1] + sl[x << 1 | 1];
        else
            sl[x] = sl[x << 1];
        if (sr[x << 1 | 1] == len[x << 1 | 1] && rt[x << 1] ^ lt[x << 1 | 1])
            sr[x] = sr[x << 1] + sr[x << 1 | 1];
        else
            sr[x] = sr[x << 1 | 1];
    }
    void build(int x, int l, int r)
    {
        len[x] = r - l + 1;
        if (l == r)
            return s[x] = sl[x] = sr[x] = 1, lt[x] = rt[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void update(int x, int l, int r, int u)
    {
        if (l == r)
            return lt[x] = rt[x] = !lt[x], void();
        if (u <= mid)
            update(x << 1, l, mid, u);
        else
            update(x << 1 | 1, mid + 1, r, u);
        pushup(x);
    }
} t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, t.build(1, 1, n);
    while (q--)
        cin >> x, t.update(1, 1, n, x), cout << t.s[1] << "\n";
    return 0;
}