/*
 * @FilePath: \c++\P5788.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 10:23:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[3000005], ans[3000005];
stack<int> s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = n; i >= 1; i--)
    {
        while (!s.empty() && a[s.top()] <= a[i])
            s.pop();
        if (!s.empty())
            ans[i] = s.top();
        s.push(i);
    }
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}