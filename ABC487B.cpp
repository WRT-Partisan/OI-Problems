/*
 * @FilePath: \c++\ABC487B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 19:48:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
double a, b, sum, cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    if (b >= a * 2)
        cout << "-1", exit(0);
    while (sum < b)
        sum += a, a /= 2, cnt++;
    cout << cnt;
    return 0;
}