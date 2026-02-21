/*
 * @FilePath: \c++\P2123.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-17 17:18:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int a, b;
    bool operator<(const Node x) const
    {
        if (min(b, x.a) != min(a, x.b))
            return min(b, x.a) > min(a, x.b);
        else
            return a < x.a;
    }
} a[20005];
int t, n, mx, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, mx = s = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i].a >> a[i].b;
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; i++)
            s += a[i].a, mx = max(mx, s) + a[i].b;
        cout << mx << "\n";
    }
    return 0;
}