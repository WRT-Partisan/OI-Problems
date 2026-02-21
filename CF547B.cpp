/*
 * @FilePath: \c++\CF547B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 11:26:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], lt[200005], rt[200005], ans[200005];
stack<int> s;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    a[0] = a[n + 1] = 1e9 + 7;
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && a[s.top()] >= a[i])
            s.pop();
        lt[i] = s.empty() ? 1 : s.top() + 1;
        s.push(i);
    }
    while (!s.empty())
        s.pop();
    for (int i = n; i >= 1; i--)
    {
        while (!s.empty() && a[s.top()] >= a[i])
            s.pop();
        rt[i] = s.empty() ? n : s.top() - 1;
        s.push(i);
    }
    for (int i = 1; i <= n; i++)
        ans[rt[i] - lt[i] + 1] = max(ans[rt[i] - lt[i] + 1], a[i]);
    for (int i = n; i >= 1; i--)
        ans[i] = max(ans[i], ans[i + 1]);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}