/*
 * @FilePath: \c++\CF1691E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 19:15:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int l, r;
};
int t, n, c, lt, rt, ans, p;
vector<Node> r, b;
priority_queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        while (!q.empty())
            q.pop();
        r.clear(), b.clear();
        cin >> n;
        for (int i = 1; i <= n; i++)
        {
            cin >> c >> lt >> rt;
            if (c)
                b.push_back({lt, rt});
            else
                r.push_back({lt, rt});
        }
        sort(b.begin(), b.end(), [](Node a, Node b)
             { return a.l < b.l; });
        sort(r.begin(), r.end(), [](Node a, Node b)
             { return a.r < b.r; });
        ans = b.size(), p = 0;
        for (auto i : r)
        {
            while (p < b.size() && b[p].l <= i.r)
                q.push(b[p++].r);
            int mx = 0;
            while (!q.empty() && i.l <= q.top())
                ans--, mx = max(mx, q.top()), q.pop();
            if (mx)
                q.push(mx);
            ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}