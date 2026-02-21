/*
 * @FilePath: \c++\CF1974G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 12:47:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, m, x, c, s;
priority_queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        while (!q.empty())
            q.pop();
        cin >> m >> x, s = 0;
        for (int i = 1; i <= m; i++)
        {
            cin >> c, q.push(c), s -= c;
            if (s < 0)
                s += q.top(), q.pop();
            s += x;
        }
        cout << q.size() << "\n";
    }
    return 0;
}