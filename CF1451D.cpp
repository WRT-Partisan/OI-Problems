/*
 * @FilePath: \c++\CF1451D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 15:58:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, d, k, dt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> d >> k, dt = sqrtl(2) * 0.5 * d / k;
        cout << (k * k * ((dt * dt + dt) * 2ll + 1ll) <= d * d ? "Ashish\n" : "Utkarsh\n");
    }
    return 0;
}