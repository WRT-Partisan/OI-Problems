/*
 * @FilePath: \c++\P5440.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 13:10:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, ans, mth[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
string s, st;
bool check(int x)
{
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return 0;
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> s, st = s, ans = 0;
        for (int i = 0; i < 8; i++)
        {
        }
    }
    return 0;
}