/*
 * @FilePath: \c++\U688630.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 15:37:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans;
string s[35] = {"BJ", "TJ", "HE", "SX", "NM", "LN", "JL", "HL", "SH", "JS", "ZJ", "AH", "FJ", "JX", "SD", "HA", "HB", "HN", "GD", "GX", "HI", "CQ", "SC", "GZ", "YN", "XZ", "SN", "GS", "QH", "NX", "XJ", "TW", "HK", "MO"};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 0; i <= 33; i++)
        for (int j = 0; j <= 33; j++)
            if (i != j)
                ans += s[i][1] == s[j][0];
    cout << ans;
    return 0;
}