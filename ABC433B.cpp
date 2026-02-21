/*
 * @FilePath: \c++\ABC433B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 19:58:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[105];
stack<int> s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        while (!s.empty() && a[i] >= a[s.top()])
            s.pop();
        if (s.empty())
            cout << "-1\n";
        else
            cout << s.top() << "\n";
        s.push(i);
    }
    return 0;
}