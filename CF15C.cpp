/*
 * @FilePath: \c++\CF15C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-17 14:25:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x, m, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x >> m;
        if ((x - 1) % 4 == 0)
            s ^= x - 1;
        else if ((x - 1) % 4 == 1)
            s ^= 1;
        else if ((x - 1) % 4 == 2)
            s ^= x;
        if ((x + m - 1) % 4 == 0)
            s ^= x + m - 1;
        else if ((x + m - 1) % 4 == 1)
            s ^= 1;
        else if ((x + m - 1) % 4 == 2)
            s ^= x + m;
    }
    cout << (s ? "tolik" : "bolik");
    return 0;
}