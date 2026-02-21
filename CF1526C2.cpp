/*
 * @FilePath: \c++\CF1526C2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 12:07:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, s, ans;
priority_queue<int, vector<int>, greater<int>> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (a >= 0)
            s += a, ans++;
        else if (s + a >= 0)
            q.push(a), s += a, ans++;
        else if (!q.empty() && q.top() < a)
            s += a - q.top(), q.pop(), q.push(a);
    }
    cout << ans;
    return 0;
}