/*
 * @FilePath: \c++\P10446.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 17:00:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, p, ans;
__int128 aa, bb, pp, aans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> p;
    aa = a, bb = b, pp = p;
    aans = aa * bb % pp, ans = aans;
    cout << ans;
    return 0;
}