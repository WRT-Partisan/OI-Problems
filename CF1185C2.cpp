/*
 * @FilePath: \c++\CF1185C2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 12:24:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a, s;
priority_queue<int> q, t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (s + a <= m)
            s += a, q.push(a), cout << i - q.size() << " ";
        else
        {
            while (s + a > m)
                s -= q.top(), t.push(q.top()), q.pop();
            cout << i - q.size() - 1 << " ";
            while (!t.empty())
                s += t.top(), q.push(t.top()), t.pop();
            if (q.top() > a)
                s -= q.top() - a, q.pop(), q.push(a);
        }
    }
    return 0;
}