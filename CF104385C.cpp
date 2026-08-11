/*
 * @FilePath: \c++\CF104385C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 17:43:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, p, s, x;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        if (p & 1)
            s ^= x & 1;
        else
            x %= p + 1, s ^= (x == p ? 2 : (x & 1));
    }
    cout << (s ? "GOOD" : "BAD");
    return 0;
}