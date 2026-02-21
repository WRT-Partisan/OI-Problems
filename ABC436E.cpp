/*
 * @FilePath: \c++\ABC436E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 19:52:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, p[300005], ans;
bool book[300005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> p[i];
    for (int i = 1; i <= n; i++)
    {
        if (!book[i])
        {
            int it = i, cnt = 0;
            while (!book[it])
                book[it] = 1, cnt++, it = p[it];
            ans += cnt * (cnt - 1) / 2;
        }
    }
    cout << ans;
    return 0;
}