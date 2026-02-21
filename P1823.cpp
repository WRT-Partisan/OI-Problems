/*
 * @FilePath: \c++\P1823.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 11:03:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[500005], si[500005], ans;
stack<int> s;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && a[s.top()] <= a[i])
        {
            if (a[s.top()] == a[i])
                si[i] = si[s.top()] + 1;
            ans += si[s.top()] + 1;
            s.pop();
        }
        if (!s.empty())
            ans++;
        s.push(i);
    }
    cout << ans;
    return 0;
}