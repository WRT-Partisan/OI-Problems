/*
 * @FilePath: \c++\T790717.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:02:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x, y, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y;
    for (int a = x; a <= y; a++)
        for (int b = x; b <= y; b++)
            for (int c = x; c <= y; c++)
                for (int d = x; d <= y; d++)
                    ans += a * d - b * c == 0;
    cout << ans;
    return 0;
}