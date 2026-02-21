/*
 * @FilePath: \c++\U208157.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 13:51:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    cout << (n % (m + 1) ? "The firsthand must win" : "The hindhand must win");
    return 0;
}