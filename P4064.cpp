/*
 * @FilePath: \c++\P4064.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-15 13:37:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, k, s, a[200005], l, r;
vector<int> mp[200005];
priority_queue<int> q;
struct BIT
{
    int s[200005];
    inline void clear(int n) { fill(s, s + n + 1, 0); }
    inline void add(int x, int u)
    {
        for (int i = x; i <= n; i += i & -i)
            s[i] += u;
    }
    inline int ask(int x)
    {
        int res = 0;
        for (int i = x; i; i -= i & -i)
            res += s[i];
        return res;
    }
} bit;
bool check(int x)
{
    bit.clear(n);
    for (int i = 1; i <= n; i++)
        bit.add(i, a[i] - a[i - 1]);
    while (!q.empty())
        q.pop();
    for (int i = 1; i <= n; i++)
    {
        for (auto j : mp[i])
            q.push(j);
        while (bit.ask(i) < x)
        {
            if (q.size() == 0)
                return 0;
            bit.add(i, s), bit.add(q.top() + 1, -s), q.pop();
        }
    }
    return k + (int)q.size() >= m;
}
int bsm(int l, int r)
{
    int res = 0;
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (check(mid))
            l = mid + 1, res = mid;
        else
            r = mid - 1;
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n >> m >> k >> s;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= m; i++)
            cin >> l >> r, mp[l].push_back(r);
        cout << bsm(0, 1e18) << "\n";
    }
    return 0;
}