/*
 * @FilePath: \c++\CF1042D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 13:47:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
constexpr int INF = 1e15;
int n, nt, t, a[200005], s[200005], v[200005], ans, cnt[200005], pre;
map<int, int> mp;
struct Tree
{
    int s[800005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
        {
            s[x] = cnt[l];
            return;
        }
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int p)
    {
        if (p == 0)
            return 0;
        if (r <= p)
            return s[x];
        int sum = 0;
        sum += ask(x << 1, l, mid, p);
        if (p > mid)
            sum += ask(x << 1 | 1, mid + 1, r, p);
        return sum;
    }
    void update(int x, int l, int r, int p)
    {
        if (l == r)
        {
            s[x]--;
            return;
        }
        if (p <= mid)
            update(x << 1, l, mid, p);
        else
            update(x << 1 | 1, mid + 1, r, p);
        pushup(x);
    }
} tree;
signed main()
{
    cin >> n >> t;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i], mp[s[i]]++;
    sort(s + 1, s + n + 1);
    nt = unique(s + 1, s + n + 1) - s - 1;
    for (int i = 1; i <= nt; i++)
        v[i] = s[i], cnt[i] = mp[s[i]];
    tree.build(1, 1, nt);
    for (int i = 0; i < n; i++)
    {
        pre += a[i];
        int idx = lower_bound(v + 1, v + nt + 1, pre + t - 1) - v;
        if (idx > nt)
            idx = nt;
        if (v[idx] >= pre + t)
            idx--;
        if (idx)
            ans += tree.ask(1, 1, nt, idx);
        int id = lower_bound(v + 1, v + nt + 1, pre + a[i + 1]) - v;
        tree.update(1, 1, nt, id);
    }
    cout << ans;
    return 0;
}