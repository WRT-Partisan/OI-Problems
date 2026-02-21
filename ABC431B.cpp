/*
 * @FilePath: \c++\ABC431B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 19:57:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x, n, w[105], q, p;
bool book[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> n;
    for (int i = 1; i <= n; i++)
        cin >> w[i];
    cin >> q;
    while (q--)
    {
        cin >> p;
        if (book[p])
            x -= w[p], book[p] = 0;
        else
            x += w[p], book[p] = 1;
        cout << x << "\n";
    }
    return 0;
}