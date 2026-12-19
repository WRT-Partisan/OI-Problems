/*
 * @FilePath: \c++\T720915.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 14:39:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    if (n < 5)
        cout << "-1", exit(0);
    for (int i = 1; i <= n; i += 2)
        cout << i << " ";
    for (int i = 2; i <= n; i += 2)
        cout << i << " ";
    cout << "\n";
    for (int i = 3; i <= n; i += 2)
        cout << i << " ";
    cout << "1 ";
    for (int i = 4; i <= n; i += 2)
        cout << i << " ";
    cout << "2 ";
    return 0;
}