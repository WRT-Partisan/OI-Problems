/*
 * @FilePath: \c++\ABC464A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 19:48:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int e, w;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    for (auto i : s)
    {
        if (i == 'E')
            e++;
        else
            w++;
    }
    cout << (e > w ? "East" : "West");
    return 0;
}