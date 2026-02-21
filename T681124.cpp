/*
 * @FilePath: \c++\T681124.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:13:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i < n; i++)
        {
            if (((i & 1) && a[i] != a[i + 1]) || (!(i & 1) && a[i] == a[i + 1]))
            {
                cout << "No\n";
                goto nxt;
            }
        }
        cout << "Yes\n";
    nxt:;
    }
    return 0;
}