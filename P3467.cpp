/*
 * @FilePath: \c++\P3467.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 11:19:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, d[250005], w[250005], ans;
stack<int> s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, ans = n;
    for (int i = 1; i <= n; i++)
        cin >> d[i] >> w[i];
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && s.top() >= w[i])
        {
            if (s.top() == w[i])
                ans--;
            s.pop();
        }
        s.push(w[i]);
    }
    cout << ans;
    return 0;
}