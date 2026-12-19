/*
 * @FilePath: \c++\ABC484B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 19:40:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int k, a, mn = 1e9, bk;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> k;
    for (int i = 1; i <= k; i++)
    {
        cin >> a;
        if (a == 9)
            bk = 1;
        mn = min(mn, a);
    }
    if (bk == 0)
        cout << "-1";
    else
        cout << mn;
    return 0;
}