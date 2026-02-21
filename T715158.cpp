/*
 * @FilePath: \c++\T715158.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:01:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> c;
    if (a >= 30 && a <= 70)
        cout << a;
    else if (b >= 30 && b <= 70 && c >= 30 && c <= 70)
        cout << min(b, c);
    else if (b >= 30 && b <= 70)
        cout << b;
    else if (c >= 30 && c <= 70)
        cout << c;
    else
        cout << 0;
    return 0;
}